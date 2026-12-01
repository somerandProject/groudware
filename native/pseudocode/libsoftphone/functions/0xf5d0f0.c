// rea decompile_all
// name: FUN_00f5d0f0
// address: 0xf5d0f0
// body: available
// range: 0xf5d0f0-0xf5d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5d238 to 0xf5d258 FUN_00f5d258 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5d0f0(long param_1,int param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    iVar2 = FUN_00f2e99c(*(undefined8 *)(param_1 + 8),param_3);
    (**(code **)(**(long **)(param_1 + 0x10) + 0x48))
              (*(long **)(param_1 + 0x10),(long)(*(int *)(param_1 + 0x30) + param_2) << 3 | 4);
    uVar5 = FUN_00f74f04(*(undefined8 *)(param_1 + 0x10));
    (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),uVar5);
    iVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
    if (0 < iVar3) {
      iVar10 = 0;
      iVar11 = 0;
      iVar9 = -1;
      do {
        iVar1 = *(int *)(param_1 + 0x34);
        iVar4 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
        iVar8 = 0;
        if (iVar1 != 2) {
          iVar8 = iVar11;
        }
        iVar11 = iVar4 + iVar8;
        iVar8 = iVar10;
        if (iVar11 != iVar2) {
          iVar8 = iVar9;
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar8;
      } while (iVar3 != iVar10);
      if (iVar8 != -1) {
        lVar7 = 0;
        if (-1 < iVar8) {
          iVar8 = iVar8 + 1;
          do {
            lVar6 = FUN_00f74fe8(*(undefined8 *)(param_1 + 0x18));
            iVar8 = iVar8 + -1;
            lVar7 = lVar6 + lVar7;
          } while (iVar8 != 0);
        }
        (**(code **)(*param_4 + 0x20))(param_4,param_2);
        FUN_00f5d258(param_1,param_3,lVar7,param_4);
        return;
      }
    }
  }
  return;
}

