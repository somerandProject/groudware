// rea decompile_all
// name: FUN_011fd36c
// address: 0x11fd36c
// body: available
// range: 0x11fd36c-0x11fd59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011fd36c(ulong param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar10 = 0;
      do {
        puVar1 = (undefined8 *)(param_2 + lVar10);
        puVar2 = (undefined8 *)(param_1 + lVar10);
        uVar5 = *(undefined4 *)(puVar2 + 1);
        uVar8 = *puVar1;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        pvVar9 = (void *)*puVar2;
        *(undefined4 *)(puVar1 + 1) = uVar5;
        *puVar2 = uVar8;
        iVar7 = *(int *)((long)puVar2 + 0xc);
        *puVar1 = pvVar9;
        *(undefined4 *)((long)puVar2 + 0xc) = *(undefined4 *)((long)puVar1 + 0xc);
        *puVar1 = 0;
        puVar1[1] = 0;
        if (iVar7 != 0) {
          memset(pvVar9,0,(long)iVar7 << 2);
        }
        if (pvVar9 != (void *)0x0) {
          operator_delete__(pvVar9);
        }
        lVar3 = param_2 + lVar10;
        lVar4 = param_1 + lVar10;
        uVar5 = *(undefined4 *)(lVar3 + 0x18);
        *(undefined4 *)(lVar3 + 0x18) = 0;
        uVar8 = *(undefined8 *)(lVar3 + 0x20);
        *(undefined8 *)(lVar3 + 0x20) = 0;
        uVar6 = *(undefined1 *)(lVar3 + 0x10);
        iVar7 = *(int *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x18) = uVar5;
        pvVar9 = *(void **)(lVar4 + 0x20);
        *(undefined8 *)(lVar4 + 0x20) = uVar8;
        *(undefined1 *)(lVar4 + 0x10) = uVar6;
        if (iVar7 != 0) {
          memset(pvVar9,0,(long)iVar7);
        }
        if (pvVar9 != (void *)0x0) {
          operator_delete__(pvVar9);
        }
        lVar10 = lVar10 + 0x28;
      } while ((ulong)param_3 * 0x28 != lVar10);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar10 = (long)(int)param_3 * 0x28;
      uVar11 = param_1;
      uVar12 = param_2;
      do {
        if (param_1 != param_2) {
          lVar3 = uVar12 + lVar10;
          lVar4 = uVar11 + lVar10;
          uVar5 = *(undefined4 *)(lVar4 + -0x20);
          uVar8 = *(undefined8 *)(lVar3 + -0x28);
          *(undefined4 *)(lVar4 + -0x20) = *(undefined4 *)(lVar3 + -0x20);
          pvVar9 = *(void **)(lVar4 + -0x28);
          *(undefined4 *)(lVar3 + -0x20) = uVar5;
          *(undefined8 *)(lVar4 + -0x28) = uVar8;
          iVar7 = *(int *)(lVar4 + -0x1c);
          *(void **)(lVar3 + -0x28) = pvVar9;
          *(undefined4 *)(lVar4 + -0x1c) = *(undefined4 *)(lVar3 + -0x1c);
          *(undefined8 *)(lVar3 + -0x28) = 0;
          *(undefined8 *)(lVar3 + -0x20) = 0;
          if (iVar7 != 0) {
            memset(pvVar9,0,(long)iVar7 << 2);
          }
          if (pvVar9 != (void *)0x0) {
            operator_delete__(pvVar9);
          }
        }
        lVar3 = uVar12 + lVar10;
        lVar4 = uVar11 + lVar10;
        uVar5 = *(undefined4 *)(lVar3 + -0x10);
        *(undefined4 *)(lVar3 + -0x10) = 0;
        uVar8 = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -8) = 0;
        uVar6 = *(undefined1 *)(lVar3 + -0x18);
        iVar7 = *(int *)(lVar4 + -0x10);
        *(undefined4 *)(lVar4 + -0x10) = uVar5;
        pvVar9 = *(void **)(lVar4 + -8);
        *(undefined8 *)(lVar4 + -8) = uVar8;
        *(undefined1 *)(lVar4 + -0x18) = uVar6;
        if (iVar7 != 0) {
          memset(pvVar9,0,(long)iVar7);
        }
        if (pvVar9 != (void *)0x0) {
          operator_delete__(pvVar9);
        }
        param_3 = param_3 - 1;
        uVar12 = uVar12 - 0x28;
        uVar11 = uVar11 - 0x28;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

