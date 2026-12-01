// rea decompile_all
// name: FUN_00b94498
// address: 0xb94498
// body: available
// range: 0xb94498-0xb94647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b94498(long param_1,undefined8 param_2)

{
  long lVar1;
  pthread_mutex_t *ppVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined *local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  uint local_d8;
  undefined **local_d0;
  ulong uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined **local_a0;
  undefined1 auStack_98 [8];
  code *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined8 local_78;
  pthread_mutex_t *local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  pthread_mutex_t **local_48;
  
  local_a0 = (undefined **)(auStack_98 + 4);
  auStack_98 = (undefined1  [8])0x0;
                    /* try { // try from 00b944c4 to 00b944ef has its CatchHandler @ 00b94670 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_70,"/builds/master/acrobits/libsoftphone/shared/Rtp_Bridge_ControllerBase.cpp"
               ,0xba00000049,&local_a0,0,uVar4);
  FUN_0121c4d4(&local_a0);
  if (local_70 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00b94500 to 00b94513 has its CatchHandler @ 00b9464c */
    uVar3 = __strlen_chk("addHandle",10);
    ppVar2 = local_70;
    local_a0 = (undefined **)0x0;
    uStack_f8 = 4;
    local_100 = &DAT_002c6814;
    uStack_b8 = CONCAT44(uStack_f4,4);
    auStack_98 = (undefined1  [8])((ulong)auStack_98 & 0xffffffff00000000);
    local_b0 = 0;
    uStack_a8 = 0;
    local_c0 = &DAT_002c6814;
                    /* try { // try from 00b94548 to 00b945a3 has its CatchHandler @ 00b94684 */
    FUN_0117da1c(&local_a0,&local_b0,&local_100,&local_c0);
    lVar1 = (long)ppVar2 + 0x40;
    uStack_c8 = (ulong)auStack_98;
    local_d0 = local_a0;
    FUN_0117db64(lVar1,&local_d0);
    local_d8 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
    uStack_e8 = CONCAT44(uStack_a4,uStack_a8);
    local_e0 = "addHandle";
    local_f0 = local_b0;
    FUN_0117d7a0(lVar1,&local_e0,&local_f0);
    FUN_0117dc58(lVar1,&local_100);
  }
  FUN_0109275c(&local_70);
  FUN_0132b0e0(&local_70,param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = param_2;
                    /* try { // try from 00b945c4 to 00b945c7 has its CatchHandler @ 00b9466c */
  pthread_mutex_unlock(local_70);
  uStack_7c = 0;
  uStack_80 = 0;
  local_a0 = &PTR_LAB_013db120;
  local_90 = FUN_00b94698;
  uStack_88 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = (pthread_mutex_t *)&PTR_LAB_013db120;
  local_60 = FUN_00b94698;
  uStack_58 = 0;
  local_78 = 0;
                    /* try { // try from 00b94600 to 00b94617 has its CatchHandler @ 00b94650 */
  auStack_98 = (undefined1  [8])param_1;
  lStack_68 = param_1;
  local_48 = &local_70;
  FUN_00904750(&local_70,0,0,param_1,0);
  if (local_48 != (pthread_mutex_t **)0x0) {
                    /* try { // try from 00b94628 to 00b9462f has its CatchHandler @ 00b94648 */
    (*(code *)((*local_48)->__data).__list.__prev)(local_48,&local_70);
  }
  return;
}

