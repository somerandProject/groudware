// rea decompile_all
// name: FUN_010ea128
// address: 0x10ea128
// body: available
// range: 0x10ea128-0x10ea35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ea1ac to 0x10e7a40 FUN_010e7a40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ea128(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  if (*(int *)(param_1 + 0x48) == 1) {
    iVar2 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
    if (iVar2 == 4) {
      if ((*(int *)(param_1 + 0x48) != 2) &&
         (*(undefined4 *)(param_1 + 0x48) = 2, *(char *)(param_1 + 0x7f) != '\0')) {
        *(undefined1 *)(param_1 + 0x7f) = 0;
        FUN_0109ef70(param_1 + 0x7d);
        plVar3 = (long *)param_1[0x7c];
        param_1[0x7c] = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
      }
      FUN_010e7a40(param_1);
      return;
    }
    if (((((*(int *)(param_1 + 0x13) == 0 && *(int *)(param_1 + 0x14) == 0) &&
          (*(short *)((long)param_1 + 0xa4) == 0)) && (*(short *)((long)param_1 + 0xa6) == 0)) &&
        ((*(short *)(param_1 + 0x15) == 0 && (*(short *)((long)param_1 + 0xaa) == 0)))) &&
       ((*(short *)((long)param_1 + 0xac) == 0 &&
        ((*(short *)((long)param_1 + 0xae) == 0 && (*(short *)(param_1 + 0x16) == 0)))))) {
      bVar1 = *(short *)((long)param_1 + 0xb2) == 0;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) || (*(char *)((long)param_1 + 0xc9) == '\0')) {
      uVar5 = FUN_0107e9fc(3);
      local_68 = (undefined1 *)((long)&local_60 + 4);
      local_58 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_50 = 0x9bb00000030;
      local_60 = 0;
                    /* try { // try from 010ea32c to 010ea33f has its CatchHandler @ 010ea360 */
      FUN_010e5868(param_1,3,uVar5,&local_58,&local_68);
      FUN_0121c4d4(&local_68);
    }
    else {
      FUN_010aada0(*param_1,*(undefined4 *)(param_1 + 0x35));
      local_58 = (char *)((long)&local_50 + 4);
      *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
      local_50 = 0;
      local_30 = (undefined1 *)((long)&uStack_28 + 4);
      local_48 = 0;
      uStack_34 = 0;
      uStack_28 = 0;
      uStack_3c = 0;
      uStack_3a = 0;
      uStack_38 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      FUN_0121cd54(param_1 + 0x12,&local_58,0,0x7fffffff);
      param_1[0x15] = CONCAT26(uStack_3a,CONCAT24(uStack_3c,uStack_40));
      param_1[0x14] = CONCAT44(uStack_44,local_48);
      *(ulong *)((long)param_1 + 0xae) = CONCAT26(uStack_34,CONCAT42(uStack_38,uStack_3a));
      FUN_0121cd54(param_1 + 0x17,&local_30,0,0x7fffffff);
      FUN_0121c4d4(&local_30);
      FUN_0121c4d4(&local_58);
      uVar4 = FUN_010e6bd0(param_1);
      if ((uVar4 & 1) != 0) {
        return;
      }
    }
    FUN_0109f05c(param_1 + 0x74);
  }
  return;
}

