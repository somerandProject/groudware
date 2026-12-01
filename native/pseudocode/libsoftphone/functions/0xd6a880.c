// rea decompile_all
// name: FUN_00d6a880
// address: 0xd6a880
// body: available
// range: 0xd6a880-0xd6aadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d6a880(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  pthread_mutex_t *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  pthread_mutex_t *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_0132b0e0(&local_50,param_1 + 0x28);
                    /* try { // try from 00d6a8c4 to 00d6a8cb has its CatchHandler @ 00d6ab00 */
  FUN_00d75cfc(param_1 + 0xc0,*(int *)(param_1 + 200) + 1);
                    /* try { // try from 00d6a8cc to 00d6a8eb has its CatchHandler @ 00d6ab14 */
  lVar4 = FUN_00d6ab2c(param_1,param_3,param_4);
  if (lVar4 == 0) {
                    /* try { // try from 00d6a92c to 00d6a92f has its CatchHandler @ 00d6aaf8 */
    uVar3 = pthread_mutex_unlock(local_50);
    uVar6 = (ulong)uVar3;
  }
  else {
    local_e0[0] = operator_new(0x30);
    *local_e0[0] = param_5;
    *(undefined4 *)(local_e0[0] + 1) = 0;
    local_e0[0][3] = 0;
    local_e0[0][2] = 0;
    local_e0[0][5] = 0;
    local_e0[0][4] = 0;
    iVar2 = *(int *)(lVar4 + 0x18);
    if (iVar2 == *(int *)(lVar4 + 0x1c)) {
                    /* try { // try from 00d6a918 to 00d6a923 has its CatchHandler @ 00d6aae0 */
      FUN_00d78afc(lVar4 + 0x10,(long)iVar2,0,local_e0[0],1);
    }
    else {
      *(undefined8 **)(*(long *)(lVar4 + 0x10) + (long)iVar2 * 8) = local_e0[0];
      *(int *)(lVar4 + 0x18) = iVar2 + 1;
    }
    iVar2 = *(int *)(param_1 + 200);
    if (iVar2 == *(int *)(param_1 + 0xcc)) {
                    /* try { // try from 00d6a954 to 00d6a967 has its CatchHandler @ 00d6ab14 */
      FUN_00d75f58(param_1 + 0xc0,(long)iVar2,0,param_2,1);
    }
    else {
      *(long *)(*(long *)(param_1 + 0xc0) + (long)iVar2 * 8) = param_2;
      *(int *)(param_1 + 200) = iVar2 + 1;
    }
                    /* try { // try from 00d6a980 to 00d6a983 has its CatchHandler @ 00d6aafc */
    pthread_mutex_unlock(local_50);
    lVar4 = *(long *)(param_2 + 0x20);
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xbd00000030,
                 lVar4 + 0x10,0,uVar5);
    puVar1 = local_e0[0];
    if (local_e0[0] != (undefined8 *)0x0) {
      local_50 = (pthread_mutex_t *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d6a9ec to 00d6aa4f has its CatchHandler @ 00d6ab04 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      puVar1 = puVar1 + 8;
      local_80 = local_50;
      FUN_0117db64(puVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x18;
      local_90 = "Rtp::AudioIo::addSession";
      local_a0 = local_60;
      FUN_0117d7a0(puVar1,&local_90,&local_a0);
      FUN_0117dc58(puVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0x11;
      local_50 = (pthread_mutex_t *)0x2abbea;
      uStack_58 = 3;
                    /* try { // try from 00d6aa70 to 00d6aa83 has its CatchHandler @ 00d6aaf4 */
      uVar5 = FUN_00d76558(local_e0,&local_50,&local_60,param_4);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_70 = (undefined *)CONCAT44(local_70._4_4_,*(undefined4 *)(param_1 + 200));
      local_50 = (pthread_mutex_t *)0x276ba5;
      uStack_48 = 0xd;
                    /* try { // try from 00d6aaa8 to 00d6aab7 has its CatchHandler @ 00d6aaf0 */
      FUN_008e24ac(uVar5,&local_50,&local_60,&local_70);
    }
    FUN_0109275c(local_e0);
    uVar6 = FUN_00d6b3e4(param_1);
  }
  return uVar6;
}

