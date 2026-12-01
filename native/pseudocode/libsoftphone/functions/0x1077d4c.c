// rea decompile_all
// name: FUN_01077d4c
// address: 0x1077d4c
// body: available
// range: 0x1077d4c-0x1077e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01077d4c(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar9 = (ulong)param_3;
      puVar8 = (undefined8 *)(param_1 + 0x28);
      puVar10 = (undefined8 *)(param_2 + 0x28);
      do {
        uVar6 = puVar10[-3];
        uVar12 = puVar10[-4];
        uVar11 = puVar10[-5];
        puVar8[-2] = puVar10[-2];
        puVar8[-3] = uVar6;
        puVar8[-4] = uVar12;
        puVar8[-5] = uVar11;
        uVar3 = *(undefined4 *)(puVar10 + -1);
        *(undefined4 *)(puVar10 + -1) = 0;
        uVar6 = *puVar10;
        *puVar10 = 0;
        iVar4 = *(int *)(puVar8 + -1);
        pvVar7 = (void *)*puVar8;
        *(undefined4 *)(puVar8 + -1) = uVar3;
        *puVar8 = uVar6;
        if (iVar4 != 0) {
          memset(pvVar7,0,(long)iVar4 << 3);
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete__(pvVar7);
        }
        puVar8 = puVar8 + 6;
        puVar10 = puVar10 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    lVar5 = (long)(int)param_3;
    do {
      lVar1 = param_2 + lVar5 * 0x30;
      lVar2 = param_1 + lVar5 * 0x30;
      uVar12 = *(undefined8 *)(lVar1 + -0x30);
      uVar11 = *(undefined8 *)(lVar1 + -0x18);
      uVar6 = *(undefined8 *)(lVar1 + -0x20);
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
      *(undefined8 *)(lVar2 + -0x30) = uVar12;
      *(undefined8 *)(lVar2 + -0x18) = uVar11;
      *(undefined8 *)(lVar2 + -0x20) = uVar6;
      uVar3 = *(undefined4 *)(lVar1 + -0x10);
      *(undefined4 *)(lVar1 + -0x10) = 0;
      uVar6 = *(undefined8 *)(lVar1 + -8);
      *(undefined8 *)(lVar1 + -8) = 0;
      iVar4 = *(int *)(lVar2 + -0x10);
      pvVar7 = *(void **)(lVar2 + -8);
      *(undefined4 *)(lVar2 + -0x10) = uVar3;
      *(undefined8 *)(lVar2 + -8) = uVar6;
      if (iVar4 != 0) {
        memset(pvVar7,0,(long)iVar4 << 3);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      param_3 = param_3 - 1;
      param_1 = param_1 - 0x30;
      param_2 = param_2 - 0x30;
    } while (param_3 != 0);
  }
  return;
}

