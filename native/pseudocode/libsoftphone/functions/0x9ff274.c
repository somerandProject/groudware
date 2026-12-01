// rea decompile_all
// name: FUN_009ff274
// address: 0x9ff274
// body: available
// range: 0x9ff274-0x9ff433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9ff414 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009ff3dc) */
/* WARNING: Removing unreachable block (ram,0x009ff3f4) */

void FUN_009ff274(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  
  uVar2 = *(uint *)(param_1 + 1);
  if (uVar2 == param_2) {
    *(uint *)(param_1 + 1) = param_2 + 1;
    *(undefined8 *)(*param_1 + (long)(int)param_2 * 8) = *param_4;
    *param_4 = &DAT_003217e4;
  }
  else {
    iVar3 = uVar2 + 1;
    *(int *)(param_1 + 1) = iVar3;
    lVar4 = *param_1;
    uVar8 = *param_4;
    puVar1 = (undefined8 *)(lVar4 + (long)(int)uVar2 * 8);
    *param_4 = &DAT_003217e4;
    uVar6 = puVar1[-1];
    puVar1[-1] = &DAT_003217e4;
    *puVar1 = uVar6;
    if (2 < (int)(iVar3 - param_2)) {
      iVar3 = iVar3 - (param_2 + 1);
      iVar9 = uVar2 + ~param_2;
      if (iVar3 <= (int)(uVar2 + ~param_2)) {
        iVar9 = iVar3;
      }
      if (iVar9 != 0) {
        plVar10 = (long *)(lVar4 + ((long)iVar9 + (long)(int)(param_2 + 1)) * 8);
        plVar11 = (long *)(lVar4 + ((long)(int)param_2 + (long)iVar9) * 8);
        do {
          plVar11 = plVar11 + -1;
          plVar10 = plVar10 + -1;
          lVar5 = *plVar11;
          *plVar11 = (long)&DAT_003217e4;
          lVar4 = *plVar10;
          *plVar10 = lVar5;
          if (*(int *)(lVar4 + -4) != 0) {
            pvVar7 = (void *)(lVar4 + -8);
            iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar3 == 1) {
              operator_delete__(pvVar7);
            }
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        lVar4 = *param_1;
      }
    }
    lVar5 = *(long *)(lVar4 + (long)(int)param_2 * 8);
    *(undefined8 *)(lVar4 + (long)(int)param_2 * 8) = uVar8;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar7 = (void *)(lVar5 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar3 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  return;
}

