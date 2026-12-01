// rea decompile_all
// name: FUN_00d1d8ec
// address: 0xd1d8ec
// body: available
// range: 0xd1d8ec-0xd1dbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d1d8ec(long param_1)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  size_t __n;
  long *plVar6;
  char *local_f0;
  int local_e8;
  int local_c0 [2];
  char *local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_c0[0] = 0;
  local_b8 = (char *)0x0;
  if (*(int *)(param_1 + 0x324) == 2) {
                    /* try { // try from 00d1d948 to 00d1d94f has its CatchHandler @ 00d1dbe0 */
    plVar6 = operator_new(0xd8);
    *plVar6 = (long)&PTR_LAB_013e5df8;
    FUN_0108d820(plVar6 + 1);
  }
  else {
    plVar6 = (long *)0x0;
    if (*(int *)(param_1 + 0x324) == 1) {
                    /* try { // try from 00d1d928 to 00d1d92f has its CatchHandler @ 00d1dbe8 */
      plVar6 = operator_new(0x78);
      *plVar6 = (long)&PTR_LAB_013e5d80;
      FUN_0108d52c(plVar6 + 1);
    }
  }
  local_f0 = *(char **)(param_1 + 0x710);
  local_e8 = *(undefined4 *)(param_1 + 0x718);
                    /* try { // try from 00d1d97c to 00d1d9d7 has its CatchHandler @ 00d1dc0c */
  (**(code **)(*plVar6 + 0x10))(plVar6,&local_f0);
  local_f0 = *(char **)(param_1 + 0xf0);
  local_e8 = *(int *)(param_1 + 0xf8);
  (**(code **)(*plVar6 + 0x10))(plVar6,&local_f0);
  (**(code **)(*plVar6 + 0x18))(plVar6,local_c0);
  iVar3 = local_c0[0];
  if (0x20 < local_c0[0]) {
    pcVar4 = operator_new__(0x20);
    uStack_48 = 0x20;
    local_f0 = local_b8;
    local_e8 = iVar3;
    local_50 = pcVar4;
    FUN_0070e68c(&local_50,&local_f0);
    pcVar1 = local_b8;
    iVar3 = local_c0[0];
    __n = (size_t)local_c0[0];
    local_c0[0] = 0x20;
    local_b8 = pcVar4;
    if (iVar3 != 0) {
      memset(pcVar1,0,__n);
    }
    if (pcVar1 != (char *)0x0) {
      operator_delete__(pcVar1);
    }
  }
  (**(code **)(*plVar6 + 8))(plVar6);
  if (local_c0[0] < 0x29) {
    if (local_c0[0] == 0) {
      bVar2 = true;
    }
    else {
      iVar3 = memcmp((void *)((long)*(int *)(param_1 + 0x708) + *(long *)(param_1 + 0x700) + -0x28),
                     local_b8,(long)local_c0[0]);
      bVar2 = iVar3 == 0;
    }
  }
  else {
    bVar2 = false;
  }
                    /* try { // try from 00d1da78 to 00d1daa3 has its CatchHandler @ 00d1dbf4 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x164a00000036,
               param_1 + 8,0,uVar5);
  pcVar1 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = "%{}";
                    /* try { // try from 00d1dad8 to 00d1db3b has its CatchHandler @ 00d1dbfc */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    pcVar1 = pcVar1 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x2a;
    local_90 = "Rtp::Private::NetworkZrtp::verifyCommitHvi";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar1,&local_90,&local_a0);
    FUN_0117dc58(pcVar1,&local_b0);
    local_70 = "PASSED";
    if (bVar2 == false) {
      local_70 = "FAILED";
    }
    local_60 = &DAT_0029b1fb;
    _uStack_68 = CONCAT44(uStack_64,6);
    uStack_48 = 0x17;
    local_50 = "Commit HVI verification";
    uStack_58 = 3;
                    /* try { // try from 00d1db80 to 00d1db93 has its CatchHandler @ 00d1dbf0 */
    FUN_008e22fc(&local_f0,&local_50,&local_60,&local_70);
  }
  FUN_0109275c(&local_f0);
  if (local_c0[0] != 0) {
    memset(local_b8,0,(long)local_c0[0]);
  }
  local_c0[0] = 0x7fffffff;
  if (local_b8 != (char *)0x0) {
    operator_delete__(local_b8);
  }
  return bVar2;
}

