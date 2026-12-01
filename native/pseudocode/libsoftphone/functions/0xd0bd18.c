// rea decompile_all
// name: FUN_00d0bd18
// address: 0xd0bd18
// body: available
// range: 0xd0bd18-0xd0c08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0bd18(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long local_100 [6];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_100,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x3a400000036,
               param_1 + 8,0,uVar1);
  lVar3 = local_100[0];
  uVar4 = (uint)param_2;
  if (local_100[0] != 0) {
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = 3;
    uStack_84 = uStack_c4;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d0bdb4 to 00d0be0f has its CatchHandler @ 00d0c0a4 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar3 = lVar3 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_b0 = "Rtp::Private::NetworkZrtp::removePackets";
    local_a8 = 0x28;
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
    if (uVar4 < 0x10) {
      local_90 = *(undefined **)
                  ((long)&PTR_s_Hello_013e5ed0 +
                  (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
      uVar2 = *(undefined4 *)
               (&DAT_002d7dec +
               (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
    }
    else {
      uVar2 = 3;
      local_90 = &DAT_002873af;
    }
    _uStack_88 = CONCAT44(uStack_84,uVar2);
    local_70 = "Type";
    uStack_68 = 4;
    local_80 = &DAT_0029b1fb;
    uStack_78 = 3;
                    /* try { // try from 00d0be68 to 00d0be7b has its CatchHandler @ 00d0c09c */
    uVar1 = FUN_008bcf9c(local_100,&local_70,&local_80,&local_90);
    local_80 = &DAT_0029b1fb;
    local_a0 = (char *)CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0xb0));
    local_70 = "Entry Packet Count";
    uStack_68 = 0x12;
    uStack_78 = 3;
                    /* try { // try from 00d0bea4 to 00d0beb3 has its CatchHandler @ 00d0c098 */
    FUN_008e24ac(uVar1,&local_70,&local_80,&local_a0);
  }
  FUN_0109275c(local_100);
  iVar5 = *(int *)(param_1 + 0xb0);
  if (iVar5 != 0) {
    lVar3 = (long)iVar5 * 8;
    iVar5 = iVar5 + -1;
    do {
      lVar3 = lVar3 + -8;
      if (**(uint **)(*(long *)(param_1 + 0xa8) + lVar3) == uVar4) {
        FUN_00d0e378((long *)(param_1 + 0xa8),iVar5,1);
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != -1);
  }
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_100,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x3b200000036,
               param_1 + 8,0,uVar1);
  if (local_100[0] != 0) {
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = 3;
    uStack_84 = uStack_c4;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d0bf68 to 00d0bfc3 has its CatchHandler @ 00d0c0a0 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar3 = local_100[0] + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_b0 = "Rtp::Private::NetworkZrtp::removePackets";
    local_a8 = 0x28;
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
    if (uVar4 < 0x10) {
      local_90 = *(undefined **)
                  ((long)&PTR_s_Hello_013e5ed0 +
                  (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
      uVar2 = *(undefined4 *)
               (&DAT_002d7dec +
               (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
    }
    else {
      uVar2 = 3;
      local_90 = &DAT_002873af;
    }
    _uStack_88 = CONCAT44(uStack_84,uVar2);
    local_70 = "Type";
    uStack_68 = 4;
    local_80 = &DAT_0029b1fb;
    uStack_78 = 3;
                    /* try { // try from 00d0c01c to 00d0c02f has its CatchHandler @ 00d0c094 */
    uVar1 = FUN_008bcf9c(local_100,&local_70,&local_80,&local_90);
    local_80 = &DAT_0029b1fb;
    local_a0 = (char *)CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0xb0));
    local_70 = "Exit Packet Count";
    uStack_68 = 0x11;
    uStack_78 = 3;
                    /* try { // try from 00d0c058 to 00d0c067 has its CatchHandler @ 00d0c090 */
    FUN_008e24ac(uVar1,&local_70,&local_80,&local_a0);
  }
  FUN_0109275c(local_100);
  return;
}

