// rea decompile_all
// name: FUN_0118d334
// address: 0x118d334
// body: available
// range: 0x118d334-0x118d4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118d334(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar8 = (ulong)param_3;
      puVar9 = (undefined4 *)(param_1 + 0x10);
      puVar10 = (undefined8 *)(param_2 + 0x10);
      do {
        uVar3 = *puVar9;
        pvVar7 = *(void **)(puVar9 + -2);
        puVar9[-4] = *(undefined4 *)(puVar10 + -2);
        *(undefined1 *)(puVar9 + -3) = *(undefined1 *)((long)puVar10 + -0xc);
        uVar6 = puVar10[-1];
        *puVar9 = *(undefined4 *)puVar10;
        *(undefined4 *)puVar10 = uVar3;
        uVar3 = *(undefined4 *)((long)puVar10 + 4);
        iVar4 = puVar9[1];
        *(undefined8 *)(puVar9 + -2) = uVar6;
        puVar10[-1] = pvVar7;
        puVar9[1] = uVar3;
        puVar10[-1] = 0;
        *puVar10 = 0;
        if (iVar4 != 0) {
          memset(pvVar7,0,(long)iVar4);
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete__(pvVar7);
        }
        puVar9 = puVar9 + 6;
        puVar10 = puVar10 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar5 = (long)(int)param_3;
      uVar8 = param_2;
      uVar11 = param_1;
      do {
        lVar1 = uVar8 + lVar5 * 0x18;
        lVar2 = uVar11 + lVar5 * 0x18;
        *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
        *(undefined1 *)(lVar2 + -0x14) = *(undefined1 *)(lVar1 + -0x14);
        if (param_1 != param_2) {
          uVar3 = *(undefined4 *)(lVar2 + -8);
          uVar6 = *(undefined8 *)(lVar1 + -0x10);
          *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar1 + -8);
          pvVar7 = *(void **)(lVar2 + -0x10);
          *(undefined4 *)(lVar1 + -8) = uVar3;
          uVar3 = *(undefined4 *)(lVar1 + -4);
          iVar4 = *(int *)(lVar2 + -4);
          *(undefined8 *)(lVar2 + -0x10) = uVar6;
          *(void **)(lVar1 + -0x10) = pvVar7;
          *(undefined4 *)(lVar2 + -4) = uVar3;
          *(undefined8 *)(lVar1 + -0x10) = 0;
          *(undefined8 *)(lVar1 + -8) = 0;
          if (iVar4 != 0) {
            memset(pvVar7,0,(long)iVar4);
          }
          if (pvVar7 != (void *)0x0) {
            operator_delete__(pvVar7);
          }
        }
        param_3 = param_3 - 1;
        uVar11 = uVar11 - 0x18;
        uVar8 = uVar8 - 0x18;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

