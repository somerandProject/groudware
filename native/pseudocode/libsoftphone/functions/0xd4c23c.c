// rea decompile_all
// name: FUN_00d4c23c
// address: 0xd4c23c
// body: available
// range: 0xd4c23c-0xd4c4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4c23c(long *param_1,long param_2,long *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long local_e0 [6];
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
  
  lVar2 = *param_1;
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1f210000002a,lVar2 + 0x10,0,
               uVar1);
  lVar2 = local_e0[0];
  if (local_e0[0] != 0) {
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d4c2c8 to 00d4c3b7 has its CatchHandler @ 00d4c510 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar2 = lVar2 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar2,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x29;
    local_90 = "Rtp::Session::Ice::processTimedOutRequest";
    local_a0 = local_60;
    FUN_0117d7a0(lVar2,&local_90,&local_a0);
    FUN_0117dc58(lVar2,&local_b0);
    lVar2 = local_e0[0];
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar2 = lVar2 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar2,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1e;
    local_90 = "\nConnectivity check timed out.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar2,&local_90,&local_a0);
    FUN_0117dc58(lVar2,&local_b0);
    local_60 = &DAT_0029b1fb;
    local_50 = "Local Address";
    uStack_48 = 0xd;
    uStack_58 = 3;
                    /* try { // try from 00d4c3e0 to 00d4c3ef has its CatchHandler @ 00d4c50c */
    uVar1 = FUN_00a00e08(local_e0,&local_50,&local_60,*param_3 + 8);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    local_50 = "Remote Address";
    uStack_48 = 0xe;
                    /* try { // try from 00d4c414 to 00d4c41f has its CatchHandler @ 00d4c508 */
    uVar1 = FUN_00a00e08(uVar1,&local_50,&local_60,*param_3 + 0x40);
                    /* try { // try from 00d4c42c to 00d4c433 has its CatchHandler @ 00d4c504 */
    FUN_01168330(&local_70,*param_3 + 0x78);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 6;
    local_50 = "Packet";
    uStack_58 = 3;
                    /* try { // try from 00d4c454 to 00d4c467 has its CatchHandler @ 00d4c4f4 */
    FUN_008ad3f0(uVar1,&local_50,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
  }
  FUN_0109275c(local_e0);
  FUN_00d4d794(local_e0,param_2 + 0x68,*param_3 + 0x80);
  if (local_e0[0] != 0) {
    if (*(int *)(local_e0[0] + 0x2c) == 2) {
      *(undefined4 *)(local_e0[0] + 0x2c) = 4;
                    /* try { // try from 00d4c4a8 to 00d4c4b7 has its CatchHandler @ 00d4c4dc */
      FUN_00d4d848(param_1,param_2,local_e0);
      if (local_e0[0] == 0) {
        return;
      }
    }
                    /* try { // try from 00d4c4c0 to 00d4c4c3 has its CatchHandler @ 00d4c4f0 */
    FUN_010fbebc();
  }
  return;
}

