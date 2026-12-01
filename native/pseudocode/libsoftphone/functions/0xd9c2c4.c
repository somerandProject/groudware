// rea decompile_all
// name: FUN_00d9c2c4
// address: 0xd9c2c4
// body: available
// range: 0xd9c2c4-0xd9c41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9c2c4(undefined4 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long local_50;
  undefined4 local_48;
  
  iVar1 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar1 < 4) {
    FUN_009e6924(param_2,iVar1,0,0,4);
  }
  else {
    *(int *)(param_2 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_2 + (long)iVar1) = 0;
  }
  local_50 = *param_2;
  local_48 = (undefined4)param_2[1];
  FUN_0104a664(&local_50,iVar1,0x80cf0000,4);
  iVar2 = (int)param_2[1];
  uVar3 = *param_1;
  if (*(int *)((long)param_2 + 0xc) - iVar2 < 4) {
    FUN_009e6924(param_2,iVar2,0,0,4);
  }
  else {
    *(int *)(param_2 + 1) = iVar2 + 4;
    *(undefined4 *)(*param_2 + (long)iVar2) = 0;
  }
  local_50 = *param_2;
  local_48 = (undefined4)param_2[1];
  FUN_0104a664(&local_50,iVar2,uVar3,4);
  uVar4 = (ulong)(uint)param_1[4];
  if (param_1[4] != 0) {
    uVar5 = 0;
    lVar6 = 0x5f;
    do {
      if (*(char *)(*(long *)(param_1 + 2) + lVar6) == '\0') {
        FUN_00d9b65c((lVar6 + *(long *)(param_1 + 2)) - 0x5cU & 0xfffffffffffffffc,param_2);
        uVar4 = (ulong)(uint)param_1[4];
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x60;
    } while (uVar5 != uVar4);
  }
  FUN_00d9c420(param_2,iVar1);
  return;
}

