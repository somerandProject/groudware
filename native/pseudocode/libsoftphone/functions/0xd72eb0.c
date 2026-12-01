// rea decompile_all
// name: FUN_00d72eb0
// address: 0xd72eb0
// body: available
// range: 0xd72eb0-0xd730b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d72eb0(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  pthread_mutex_t *local_e8 [6];
  uint local_b4;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_0132b0e0(local_e8,param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 < 1) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
    do {
      plVar4 = *(long **)(*(long *)(param_1 + 0x68) + uVar6 * 8);
      if (*plVar4 == param_2) {
        FUN_00d77ccc(plVar4);
        operator_delete(plVar4);
        *(undefined8 *)(*(long *)(param_1 + 0x68) + uVar6 * 8) = 0;
        iVar3 = *(int *)(param_1 + 0x70);
      }
      else {
        if (uVar6 != uVar5) {
          *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar5 * 8) = plVar4;
          *(undefined8 *)(*(long *)(param_1 + 0x68) + uVar6 * 8) = 0;
        }
        uVar5 = uVar5 + 1;
      }
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)iVar3);
  }
  *(uint *)(param_1 + 0x70) = uVar5;
  local_b4 = uVar5;
                    /* try { // try from 00d72f60 to 00d72f63 has its CatchHandler @ 00d730bc */
  pthread_mutex_unlock(local_e8[0]);
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_e8,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x94200000030,param_1 + 8
               ,0,uVar2);
  if (local_e8[0] != (pthread_mutex_t *)0x0) {
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d72fc8 to 00d7302f has its CatchHandler @ 00d730c0 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    lVar1 = (long)local_e8[0] + 0x40;
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1f;
    local_90 = "AudioIo::Session::Group::remove";
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
    local_60 = &DAT_0029b1fb;
    local_50 = "Removed Session";
    uStack_48 = 0xf;
    uStack_58 = 3;
                    /* try { // try from 00d73058 to 00d73067 has its CatchHandler @ 00d730b8 */
    uVar2 = FUN_00d786d0(local_e8,&local_50,&local_60,*(long *)(param_2 + 0x20) + 0x10);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48 = 0xd;
    local_50 = "Session Count";
                    /* try { // try from 00d73084 to 00d73093 has its CatchHandler @ 00d730b4 */
    FUN_008e24ac(uVar2,&local_50,&local_60,&local_b4);
  }
  FUN_0109275c(local_e8);
  return;
}

