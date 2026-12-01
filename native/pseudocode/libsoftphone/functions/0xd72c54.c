// rea decompile_all
// name: FUN_00d72c54
// address: 0xd72c54
// body: available
// range: 0xd72c54-0xd72e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d72c54(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  pthread_mutex_t *local_e8 [6];
  void *local_b8;
  int local_ac;
  void *local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pvVar3 = operator_new(0x68);
                    /* try { // try from 00d72c7c to 00d72c83 has its CatchHandler @ 00d72e78 */
  FUN_00d7487c(pvVar3,param_2);
                    /* try { // try from 00d72c8c to 00d72c93 has its CatchHandler @ 00d72e70 */
  local_a8 = pvVar3;
  FUN_0132b0e0(local_e8,param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x70);
  local_a8 = (void *)0x0;
  if (iVar2 == *(int *)(param_1 + 0x74)) {
    local_b8 = pvVar3;
                    /* try { // try from 00d72cb0 to 00d72cbf has its CatchHandler @ 00d72e48 */
    FUN_00d780d0(param_1 + 0x68,(long)iVar2,0,pvVar3,1);
    local_ac = *(int *)(param_1 + 0x70);
  }
  else {
    local_ac = iVar2 + 1;
    *(void **)(*(long *)(param_1 + 0x68) + (long)iVar2 * 8) = pvVar3;
    *(int *)(param_1 + 0x70) = local_ac;
  }
  local_b8 = (void *)0xffffffffffffffff;
                    /* try { // try from 00d72ce8 to 00d72ceb has its CatchHandler @ 00d72e6c */
  pthread_mutex_unlock(local_e8[0]);
                    /* try { // try from 00d72cec to 00d72d17 has its CatchHandler @ 00d72e8c */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_e8,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x92b00000030,param_1 + 8
               ,0,uVar4);
  if (local_e8[0] != (pthread_mutex_t *)0x0) {
    local_40 = (char *)0x0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d72d50 to 00d72db3 has its CatchHandler @ 00d72e94 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = (long)local_e8[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1c;
    local_80 = "AudioIo::Session::Group::add";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    local_50 = &DAT_0029b1fb;
    local_40 = "Added Session";
    uStack_38 = 0xd;
    uStack_48 = 3;
                    /* try { // try from 00d72ddc to 00d72deb has its CatchHandler @ 00d72e68 */
    uVar4 = FUN_00d786d0(local_e8,&local_40,&local_50,*(long *)(param_2 + 0x20) + 0x10);
    uStack_38 = 0xd;
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    local_40 = "Session Count";
                    /* try { // try from 00d72e04 to 00d72e13 has its CatchHandler @ 00d72e64 */
    FUN_008e24ac(uVar4,&local_40,&local_50,&local_ac);
  }
  FUN_0109275c(local_e8);
  pvVar3 = local_a8;
  if (local_a8 != (void *)0x0) {
    FUN_00d77ccc(local_a8);
    operator_delete(pvVar3);
  }
  return;
}

