// rea decompile_all
// name: FUN_00d15b44
// address: 0xd15b44
// body: available
// range: 0xd15b44-0xd15f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd15ba8 to 0xd0e0c4 FUN_00d0e0c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d15b44(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long local_118;
  int local_110;
  pthread_mutex_t *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uStack_c8 = param_2[1];
  local_d0 = *param_2;
  iVar2 = FUN_00d1bd34(param_1,&local_d0);
  if (iVar2 != 0) {
    uVar5 = FUN_00d0e0c4(param_1,iVar2,1,param_3);
    return uVar5;
  }
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  FUN_0070e558(param_1 + 0x710,&local_e0);
  local_118 = *(long *)(*(long *)(param_1 + 0x4a0) + 8) + 0xc;
  local_110 = *(int *)(*(long *)(param_1 + 0x4a0) + 0x10) + -0x10;
  FUN_0070e558(param_1 + 0x110,&local_118);
  iVar2 = *(int *)(param_1 + 0x80);
  FUN_0132b14c(&local_e8,param_3);
                    /* try { // try from 00d15bf8 to 00d15c27 has its CatchHandler @ 00d15f68 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_118,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xb2000000036,
               param_1 + 8,0,uVar6);
  lVar1 = local_118;
  if (local_118 != 0) {
    local_c0 = &DAT_0029b1fb;
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d15c64 to 00d15d4b has its CatchHandler @ 00d15f74 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar1 = lVar1 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "Rtp::Private::NetworkZrtp::processIncomingDhPart1Message";
    local_98 = 0x38;
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
    lVar1 = local_118;
    local_c0 = &DAT_0029b1fb;
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar1 = lVar1 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x14;
    local_a0 = "\nCalculating keys...";
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
  }
  FUN_0109275c(&local_118);
                    /* try { // try from 00d15d54 to 00d15d5f has its CatchHandler @ 00d15f60 */
  iVar3 = FUN_00d179b8(param_1,1);
                    /* try { // try from 00d15d64 to 00d15d8f has its CatchHandler @ 00d15f64 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_118,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xb2800000036,
               param_1 + 8,0,uVar6);
  lVar1 = local_118;
  if (local_118 != 0) {
    local_c0 = &DAT_0029b1fb;
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d15dbc to 00d15ea3 has its CatchHandler @ 00d15f70 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar1 = lVar1 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "Rtp::Private::NetworkZrtp::processIncomingDhPart1Message";
    local_98 = 0x38;
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
    lVar1 = local_118;
    local_c0 = &DAT_0029b1fb;
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar1 = lVar1 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x1b;
    local_a0 = "\nFinished calculating keys.";
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
  }
  FUN_0109275c(&local_118);
                    /* try { // try from 00d15eb0 to 00d15eb3 has its CatchHandler @ 00d15f5c */
  uVar4 = pthread_mutex_lock(local_e8);
  uVar5 = (ulong)uVar4;
  if (iVar2 == *(int *)(param_1 + 0x80)) {
    if (iVar3 == 0) {
      iVar2 = *(int *)(param_1 + 0xb0);
      uVar6 = *(undefined8 *)(param_1 + 0x4a0);
      *(undefined8 *)(param_1 + 0x4a0) = 0;
      if (iVar2 == *(int *)(param_1 + 0xb4)) {
                    /* try { // try from 00d15efc to 00d15f07 has its CatchHandler @ 00d15f4c */
        FUN_00d245c0(param_1 + 0xa8,(long)iVar2,0,uVar6,1);
      }
      else {
        *(undefined8 *)(*(long *)(param_1 + 0xa8) + (long)iVar2 * 8) = uVar6;
        *(int *)(param_1 + 0xb0) = iVar2 + 1;
      }
      uVar5 = FUN_00d0acec(param_1,8);
    }
    else {
      uVar5 = FUN_00d0e0c4(param_1,iVar3,1,param_3);
    }
  }
  return uVar5;
}

