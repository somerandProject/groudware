// rea decompile_all
// name: FUN_00db8ae8
// address: 0xdb8ae8
// body: available
// range: 0xdb8ae8-0xdb8e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db8ae8(long param_1,long param_2,long param_3,int *param_4)

{
  long lVar1;
  undefined8 uVar2;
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
  
  if ((*param_4 == 3) && (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32)) {
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x9f900000034,
                 param_1 + 0x10,0,uVar2);
    lVar1 = local_e0[0];
    if (local_e0[0] != 0) {
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00db8bac to 00db8c9b has its CatchHandler @ 00db8e3c */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar1 = lVar1 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x39;
      local_90 = "Rtp::Private::UdpSocket::processCreatePersmissionResponse";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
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
      lVar1 = local_e0[0] + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2b;
      local_90 = "\nThe TURN Create Permission request failed.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0xd;
      local_50 = "Local Address";
      uStack_58 = 3;
                    /* try { // try from 00db8cbc to 00db8ccf has its CatchHandler @ 00db8e38 */
      uVar2 = FUN_00a00e08(local_e0,&local_50,&local_60,param_3);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0xe;
      local_50 = "Remote Address";
      uStack_58 = 3;
                    /* try { // try from 00db8cf0 to 00db8cfb has its CatchHandler @ 00db8e34 */
      uVar2 = FUN_00a00e08(uVar2,&local_50,&local_60,param_3 + 0x38);
                    /* try { // try from 00db8d00 to 00db8d0b has its CatchHandler @ 00db8e30 */
      FUN_01168330(&local_70,param_4);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0xc;
      local_50 = "STUN Message";
      uStack_58 = 3;
                    /* try { // try from 00db8d2c to 00db8d3f has its CatchHandler @ 00db8e20 */
      uVar2 = FUN_008ad3f0(uVar2,&local_50,&local_60,&local_70);
      local_50 = *(char **)(param_3 + 0x70);
      local_80 = (char *)((long)&uStack_78 + 4);
      uStack_48 = *(undefined4 *)(param_3 + 0x78);
      uStack_78 = 0;
                    /* try { // try from 00db8d60 to 00db8d6f has its CatchHandler @ 00db8e10 */
      FUN_0108dfb0(&local_80,&local_50,0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 4;
      local_50 = "Data";
      uStack_58 = 3;
                    /* try { // try from 00db8d90 to 00db8da3 has its CatchHandler @ 00db8e0c */
      uVar2 = FUN_008ad3f0(uVar2,&local_50,&local_60,&local_80);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0xf;
      local_50 = "Relayed Address";
      uStack_58 = 3;
                    /* try { // try from 00db8dc4 to 00db8dcf has its CatchHandler @ 00db8e08 */
      FUN_00a00e08(uVar2,&local_50,&local_60,param_2 + 0x140);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(local_e0);
  }
  *(undefined4 *)(param_2 + 0x2b4) = *(undefined4 *)(param_2 + 0x2b8);
  return;
}

