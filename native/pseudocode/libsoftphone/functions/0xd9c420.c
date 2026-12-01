// rea decompile_all
// name: FUN_00d9c420
// address: 0xd9c420
// body: available
// range: 0xd9c420-0xd9c59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d9c420(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long local_40;
  int local_38;
  
  local_38 = (int)param_1[1];
  iVar5 = (int)param_2;
  iVar4 = local_38 - iVar5;
  uVar1 = iVar4 + 2;
  if (-1 < (int)(iVar4 - 1U)) {
    uVar1 = iVar4 - 1U;
  }
  iVar4 = ((uVar1 & 0xfffffffc) - iVar4) + 4;
  if (iVar4 != 0) {
    local_40 = *param_1;
    uVar3 = (*(uint *)(local_40 + iVar5) & 0xff00ff00) >> 8 |
            (*(uint *)(local_40 + iVar5) & 0xff00ff) << 8;
    FUN_0104a664(&local_40,param_2,uVar3 >> 0x10 | uVar3 << 0x10 | 0x20000000,4);
    if (iVar4 != 1) {
      if (iVar4 != 2) {
        if (iVar4 != 3) goto LAB_00d9c564;
        iVar2 = (int)param_1[1];
        if (iVar2 == *(int *)((long)param_1 + 0xc)) {
          FUN_009e6924(param_1,(long)iVar2,0,3,1);
        }
        else {
          *(undefined1 *)(*param_1 + (long)iVar2) = 3;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      iVar2 = (int)param_1[1];
      if (iVar2 == *(int *)((long)param_1 + 0xc)) {
        FUN_009e6924(param_1,(long)iVar2,0,iVar4,1);
      }
      else {
        *(char *)(*param_1 + (long)iVar2) = (char)iVar4;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
    }
    iVar2 = (int)param_1[1];
    if (iVar2 == *(int *)((long)param_1 + 0xc)) {
      FUN_009e6924(param_1,(long)iVar2,0,iVar4,1);
    }
    else {
      *(char *)(*param_1 + (long)iVar2) = (char)iVar4;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
  }
LAB_00d9c564:
  local_40 = *param_1;
  local_38 = (int)param_1[1];
  FUN_0104a664(&local_40,iVar5 + 2,(int)uVar1 >> 2 & 0xffff,2);
  return param_1;
}

