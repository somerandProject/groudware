// rea decompile_all
// name: FUN_00f1bc68
// address: 0xf1bc68
// body: available
// range: 0xf1bc68-0xf1be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1bc68(long param_1,ulong param_2,undefined8 param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  lVar8 = *(long *)(param_1 + 0x10);
  if ((*(char *)(lVar8 + 0x30) != '\0') || (*(char *)(lVar8 + 0x31) != '\0')) {
    puVar2 = (undefined8 *)(lVar8 + 0x20);
    pvVar1 = (void *)*puVar2;
    if (pvVar1 != (void *)0x0) {
      pvVar4 = pvVar1;
      puVar9 = puVar2;
      do {
        if (*(ulong *)((long)pvVar4 + 0x20) <= param_2) {
          puVar9 = pvVar4;
        }
        pvVar4 = *(void **)((long)pvVar4 + (ulong)(param_2 < *(ulong *)((long)pvVar4 + 0x20)) * 8);
      } while (pvVar4 != (void *)0x0);
      if ((puVar9 != puVar2) && (param_2 <= (ulong)puVar9[4])) {
        plVar5 = (long *)puVar9[1];
        if ((long *)puVar9[1] == (long *)0x0) {
          plVar5 = puVar9 + 2;
          plVar3 = (long *)*plVar5;
          if ((void *)*plVar3 != puVar9) {
            do {
              lVar6 = *plVar5;
              plVar5 = (long *)(lVar6 + 0x10);
              plVar3 = (long *)*plVar5;
            } while (*plVar3 != lVar6);
          }
        }
        else {
          do {
            plVar3 = plVar5;
            plVar5 = (long *)*plVar3;
          } while ((long *)*plVar3 != (long *)0x0);
        }
        if (*(void **)(lVar8 + 0x18) == puVar9) {
          *(long **)(lVar8 + 0x18) = plVar3;
        }
        *(long *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + -1;
        FUN_00f184fc(pvVar1,puVar9);
        operator_delete(puVar9);
      }
    }
  }
  puVar9 = (undefined8 *)(lVar8 + 0x20);
  puVar2 = (undefined8 *)*puVar9;
  if (puVar2 == (undefined8 *)0x0) {
    puVar10 = puVar9;
LAB_00f1bd94:
    puVar7 = (undefined8 *)*puVar9;
    puVar2 = puVar9;
  }
  else {
    puVar9 = (undefined8 *)(lVar8 + 0x20);
    while( true ) {
      while (puVar10 = puVar2, param_2 <= (ulong)puVar2[4]) {
        if (puVar2[4] == param_2) goto LAB_00f1bd94;
        puVar9 = puVar2 + 1;
        if ((undefined8 *)*puVar9 == (undefined8 *)0x0) goto LAB_00f1bd94;
        puVar2 = (undefined8 *)*puVar9;
      }
      if ((undefined8 *)*puVar2 == (undefined8 *)0x0) break;
      puVar9 = puVar2;
      puVar2 = (undefined8 *)*puVar2;
    }
    puVar7 = (undefined8 *)*puVar2;
  }
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = operator_new(0x30);
    puVar7[4] = param_2;
    puVar7[5] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = puVar10;
    *puVar2 = puVar7;
    if (**(long **)(lVar8 + 0x18) == 0) {
      puVar2 = puVar7;
    }
    else {
      *(long *)(lVar8 + 0x18) = **(long **)(lVar8 + 0x18);
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_00f1800c(*(undefined8 *)(lVar8 + 0x20),puVar2);
    *(long *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + 1;
  }
  puVar7[5] = param_3;
  return;
}

