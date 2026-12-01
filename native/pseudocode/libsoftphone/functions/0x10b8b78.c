// rea decompile_all
// name: FUN_010b8b78
// address: 0x10b8b78
// body: available
// range: 0x10b8b78-0x10b8f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b8b78(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 *local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar2;
    FUN_0121c4d4(param_1[3] + (long)iVar2 * 0x30 + 0x20);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = (int)((long)iVar1 + -1);
      FUN_0121c4d4(param_1[3] + ((long)iVar1 + -1) * 0x30 + 0x20);
    }
  }
  if (*(int *)(param_1 + 5) != -1) {
    FUN_010aada0(*param_1);
    *(undefined4 *)(param_1 + 5) = 0xffffffff;
  }
  if (*(int *)((long)param_1 + 0xc) != 1) {
    *(undefined4 *)((long)param_1 + 0xc) = 1;
    FUN_0109f05c(param_1 + 6);
  }
  iVar2 = FUN_010aa404(*param_1,param_4);
  *(int *)(param_1 + 5) = iVar2;
  if (iVar2 == -1) {
    uVar5 = FUN_0107e9fc(3);
    local_80 = "/builds/master/acrobits/ali/src/ali_net_connection2.cpp";
    local_70 = (undefined **)0x271254;
    local_78 = (undefined8 *)0x6600000037;
    local_68 = (undefined8 *)CONCAT44(local_68._4_4_,0x15);
    FUN_0121c414(&local_90,&local_70);
                    /* try { // try from 010b8e34 to 010b8e4b has its CatchHandler @ 010b8f64 */
    FUN_010b8fbc(param_1,3,uVar5,&local_80,&local_90);
    FUN_0121c4d4(&local_90);
    return;
  }
  plVar3 = (long *)param_1[0x16];
  local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
  uVar5 = *param_1;
  local_98 = (long *)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
  local_78 = param_1;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010b8c74 to 010b8c7b has its CatchHandler @ 010b8fa8 */
    local_98 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_c0);
  }
                    /* try { // try from 010b8c80 to 010b8c8f has its CatchHandler @ 010b8f98 */
  FUN_010ad124(uVar5,iVar2,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 010b8ca0 to 010b8ca7 has its CatchHandler @ 010b8f80 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if ((((((*(int *)(param_2 + 0x10) != 0) || (*(short *)(param_2 + 0x14) != 0)) ||
        (*(short *)(param_2 + 0x16) != 0)) ||
       ((*(short *)(param_2 + 0x18) != 0 || (*(short *)(param_2 + 0x1a) != 0)))) ||
      ((*(short *)(param_2 + 0x1c) != 0 ||
       ((*(short *)(param_2 + 0x1e) != 0 || (*(short *)(param_2 + 0x20) != 0)))))) ||
     ((*(short *)(param_2 + 0x22) != 0 || (*(short *)(param_2 + 0x24) != 0)))) {
                    /* try { // try from 010b8d4c to 010b8d53 has its CatchHandler @ 010b8fa8 */
    FUN_010aaf30(*param_1,*(undefined4 *)(param_1 + 5),param_2);
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013f36c8;
  local_48 = &local_70;
  local_60 = &LAB_010b9138;
  uStack_58 = 0;
                    /* try { // try from 010b8d84 to 010b8d8f has its CatchHandler @ 010b8f88 */
  local_68 = param_1;
  uVar4 = FUN_010aafe4(*param_1,*(undefined4 *)(param_1 + 5),param_3,&local_70);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 010b8da4 to 010b8dab has its CatchHandler @ 010b8f7c */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 010b8e58 to 010b8e5f has its CatchHandler @ 010b8fa8 */
    uVar5 = FUN_0107e9fc(3);
    local_90 = "/builds/master/acrobits/ali/src/ali_net_connection2.cpp";
    local_70 = (undefined **)0x27126a;
    local_88 = 0x8000000037;
    local_68 = (undefined8 *)CONCAT44(local_68._4_4_,0xf);
                    /* try { // try from 010b8e90 to 010b8e9b has its CatchHandler @ 010b8f60 */
    FUN_0121c414(auStack_d0,&local_70);
                    /* try { // try from 010b8e9c to 010b8eb3 has its CatchHandler @ 010b8f50 */
    FUN_010b8fbc(param_1,3,uVar5,&local_90,auStack_d0);
  }
  else {
                    /* try { // try from 010b8db8 to 010b8deb has its CatchHandler @ 010b8f84 */
    iVar2 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 5));
    if (iVar2 - 2U < 2) {
      return;
    }
    if (iVar2 == 4) {
      if (*(int *)((long)param_1 + 0xc) == 2) {
        return;
      }
      *(undefined4 *)((long)param_1 + 0xc) = 2;
      FUN_0109f05c(param_1 + 6);
      return;
    }
                    /* try { // try from 010b8ee8 to 010b8eef has its CatchHandler @ 010b8f84 */
    uVar5 = FUN_0107e9fc(3);
    local_90 = "/builds/master/acrobits/ali/src/ali_net_connection2.cpp";
    local_70 = (undefined **)0x2b5b93;
    local_88 = 0x9f00000037;
    local_68 = (undefined8 *)CONCAT44(local_68._4_4_,0x18);
                    /* try { // try from 010b8f20 to 010b8f2b has its CatchHandler @ 010b8f4c */
    FUN_0121c414(auStack_d0,&local_70);
                    /* try { // try from 010b8f2c to 010b8f43 has its CatchHandler @ 010b8f48 */
    FUN_010b8fbc(param_1,3,uVar5,&local_90,auStack_d0);
  }
  FUN_0121c4d4(auStack_d0);
                    /* try { // try from 010b8ec4 to 010b8ec7 has its CatchHandler @ 010b8f78 */
  FUN_010aada0(*param_1,*(undefined4 *)(param_1 + 5));
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  return;
}

