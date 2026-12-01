// rea decompile_all
// name: FUN_010e9464
// address: 0x10e9464
// body: available
// range: 0x10e9464-0x10e971b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010e9464(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 **ppuVar7;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  long *local_18;
  
  ppuVar7 = &local_90;
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == 4) {
    return 0xffffffff;
  }
  if (iVar2 == 3) {
    return 0;
  }
  if ((iVar2 != 2) || ((long *)param_1[0x72] == (long *)0x0)) {
    uVar5 = FUN_0107e9fc(2);
    local_50 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_40 = "Bad state.";
    local_48 = 0x7ec00000030;
    local_38 = CONCAT44(local_38._4_4_,10);
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 010e952c to 010e9543 has its CatchHandler @ 010e9760 */
    FUN_010e5868(param_1,2,uVar5,&local_50,auStack_60);
    FUN_0121c4d4(auStack_60);
    return 0xffffffff;
  }
  uVar3 = (**(code **)(*(long *)param_1[0x72] + 0x28))();
  if ((uVar3 & 1) != 0) {
    if (*(char *)(param_1 + 0x7f) == '\0') {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x7f) = 0;
    FUN_0109ef70(param_1 + 0x7d);
    plVar4 = (long *)param_1[0x7c];
    param_1[0x7c] = 0;
    if (plVar4 == (long *)0x0) {
      return 0;
    }
    (**(code **)(*plVar4 + 8))();
    return 0;
  }
  if (*(int *)(param_1 + 0x48) == 2) {
    uStack_68 = param_2[1];
    local_70 = *param_2;
    uVar1 = (**(code **)(*(long *)param_1[0x72] + 0x18))((long *)param_1[0x72],&local_70);
    uVar3 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      uVar5 = FUN_0107e9fc(3);
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      local_40 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_38 = 0x83d00000030;
      uStack_88 = 0;
                    /* try { // try from 010e95cc to 010e95df has its CatchHandler @ 010e9748 */
      FUN_010e5868(param_1,3,uVar5,&local_40,&local_90);
      goto LAB_010e9698;
    }
  }
  else {
    uVar3 = 0;
  }
  param_1[0x73] = param_1[0x73] + uVar3;
  iVar2 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
  if (iVar2 == 6) {
    if ((int)uVar3 == 0) {
      FUN_010e6b40(param_1,3);
      return uVar3;
    }
    return uVar3;
  }
  if (iVar2 == 4) {
    uVar6 = (**(code **)(*(long *)param_1[0x72] + 0x28))();
    if ((uVar6 & 1) != 0) {
      FUN_010e4650(param_1 + 0x7a);
      return uVar3;
    }
    if (*(char *)(param_1 + 0x7f) == '\0') {
      return uVar3;
    }
    if ((int)uVar3 == 0) {
      return uVar3;
    }
    FUN_010e76c0(&local_18,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0x81a00000030,param_1,
                 &LAB_010e779c,0);
                    /* try { // try from 010e96f0 to 010e96fb has its CatchHandler @ 010e971c */
    FUN_010e44b0(param_1 + 0x7a,&local_18,*(undefined4 *)(param_1 + 0x34));
    if (local_18 == (long *)0x0) {
      return uVar3;
    }
    (**(code **)(*local_18 + 8))();
    return uVar3;
  }
  uVar5 = FUN_0107e9fc(3);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  local_40 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
  local_38 = 0x83100000030;
  uStack_78 = 0;
                    /* try { // try from 010e9680 to 010e9693 has its CatchHandler @ 010e9754 */
  FUN_010e5868(param_1,3,uVar5,&local_40,&local_80);
  ppuVar7 = &local_80;
LAB_010e9698:
  FUN_0121c4d4(ppuVar7);
  plVar4 = (long *)param_1[0x72];
  param_1[0x72] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return uVar3;
}

