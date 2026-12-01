// rea decompile_all
// name: FUN_00d4b7b4
// address: 0xd4b7b4
// body: available
// range: 0xd4b7b4-0xd4bb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4b7b4(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  char *local_120;
  undefined8 uStack_118;
  long local_110 [6];
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  lVar2 = *param_1;
  puVar3 = (uint *)(param_1 + 1);
  *puVar3 = (uint)(*puVar3 != 1);
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1e3e0000002a,lVar2 + 0x10,0,
               uVar1);
  lVar2 = local_110[0];
  if (local_110[0] != 0) {
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00d4b854 to 00d4b8b7 has its CatchHandler @ 00d4bb88 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar2 = lVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = CONCAT44(local_b8._4_4_,0x1d);
    local_c0 = "Rtp::Session::Ice::switchRole";
    local_d0 = local_88;
    FUN_0117d7a0(lVar2,&local_c0,&local_d0);
    FUN_0117dc58(lVar2,&local_e0);
                    /* try { // try from 00d4b8b8 to 00d4b947 has its CatchHandler @ 00d4bb8c */
    FUN_010fb424(&local_120,puVar3);
    lVar2 = local_110[0];
    local_78 = (char *)0x0;
    uStack_d8 = 0x1a;
    local_e0 = "\nSwitched our role to %{}.";
    uStack_98 = CONCAT44(uStack_d4,0x1a);
    uStack_70 = 0;
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = "\nSwitched our role to %{}.";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar2 = lVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_d0 = local_88;
    local_b8 = uStack_118;
    local_c0 = local_120;
    FUN_0117d7a0(lVar2,&local_c0,&local_d0);
    FUN_0117dc58(lVar2,&local_e0);
  }
  FUN_0109275c(local_110);
  if ((int)param_1[3] != 0) {
    uVar4 = 0;
    uVar5 = (long)param_1 + 0x23U & 0xfffffffffffffff8;
    do {
      FUN_010fc2bc(*(long *)(uVar5 + uVar4 * 8) + 0x68,(int)param_1[1]);
      lVar2 = *param_1;
      uVar1 = FUN_0108f990(0);
      FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1e490000002a,
                   lVar2 + 0x10,0,uVar1);
      lVar2 = local_110[0];
      if (local_110[0] != 0) {
        local_e0 = "%{}";
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_78 = (char *)0x0;
        uStack_70 = 0;
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
                    /* try { // try from 00d4ba08 to 00d4baf3 has its CatchHandler @ 00d4bba8 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar2 = lVar2 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_d0 = local_88;
        local_c0 = "Rtp::Session::Ice::switchRole";
        local_b8._0_4_ = 0x1d;
        FUN_0117d7a0(lVar2,&local_c0,&local_d0);
        FUN_0117dc58(lVar2,&local_e0);
        lVar2 = local_110[0];
        local_e0 = "%{}";
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_78 = (char *)0x0;
        uStack_70 = 0;
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar2 = lVar2 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_d0 = local_88;
        local_c0 = "\nUpdated check list for media stream.";
        local_b8 = CONCAT44(local_b8._4_4_,0x25);
        FUN_0117d7a0(lVar2,&local_c0,&local_d0);
        FUN_0117dc58(lVar2,&local_e0);
        local_78 = "Media Index";
        local_88 = &DAT_0029b1fb;
        uStack_80 = 3;
        uStack_70 = 0xb;
                    /* try { // try from 00d4bb10 to 00d4bb1f has its CatchHandler @ 00d4bba4 */
        uVar1 = FUN_008e24ac(local_110,&local_78,&local_88,
                             *(undefined8 *)(*(long *)(uVar5 + uVar4 * 8) + 0xd8));
                    /* try { // try from 00d4bb2c to 00d4bb37 has its CatchHandler @ 00d4bba0 */
        FUN_010fc6b4(&local_a0,*(long *)(uVar5 + uVar4 * 8) + 0x68,0);
        local_78 = "Check List";
        uStack_70 = 10;
        local_88 = &DAT_0029b1fb;
        uStack_80 = 3;
                    /* try { // try from 00d4bb48 to 00d4bb5b has its CatchHandler @ 00d4bb90 */
        FUN_008ad3f0(uVar1,&local_78,&local_88,&local_a0);
        FUN_0121c4d4(&local_a0);
      }
      FUN_0109275c(local_110);
      uVar4 = uVar4 + 1;
    } while (uVar4 != *(uint *)(param_1 + 3));
  }
  return;
}

