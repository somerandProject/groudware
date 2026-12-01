// rea decompile_all
// name: FUN_00db815c
// address: 0xdb815c
// body: available
// range: 0xdb815c-0xdb8a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db815c(long param_1,long param_2,long param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  long local_f8;
  undefined8 local_f0;
  int local_e8;
  short sStack_e4;
  short sStack_e2;
  short sStack_e0;
  short sStack_de;
  short sStack_dc;
  short sStack_da;
  short sStack_d8;
  short sStack_d6;
  short sStack_d4;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (*param_4 == 3) {
    if ((param_4[1] == 4) &&
       ((((*(int *)(param_2 + 0x148) != 0 || *(int *)(param_2 + 0x150) != 0 ||
          (*(short *)(param_2 + 0x154) != 0)) ||
         ((*(short *)(param_2 + 0x156) != 0 ||
          (((*(short *)(param_2 + 0x158) != 0 || (*(short *)(param_2 + 0x15a) != 0)) ||
           (*(short *)(param_2 + 0x15c) != 0)))))) ||
        (((*(short *)(param_2 + 0x15e) != 0 || (*(short *)(param_2 + 0x160) != 0)) ||
         (*(short *)(param_2 + 0x162) != 0)))))) {
      if (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32) {
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_f8,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x97c00000034,
                     param_1 + 0x10,0,uVar4);
        lVar1 = local_f8;
        if (local_f8 != 0) {
          local_128 = (char *)0x0;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          uStack_120 = 0;
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 00db82d8 to 00db83c7 has its CatchHandler @ 00db8ad4 */
          FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_11c,uStack_120);
          lVar1 = lVar1 + 0x40;
          local_90 = local_128;
          FUN_0117db64(lVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x2f;
          local_a0 = "Rtp::Private::UdpSocket::processRefreshResponse";
          local_b0 = local_70;
          FUN_0117d7a0(lVar1,&local_a0,&local_b0);
          FUN_0117dc58(lVar1,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_128 = (char *)0x0;
          uStack_120 = 0;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_11c,uStack_120);
          lVar1 = local_f8 + 0x40;
          local_90 = local_128;
          FUN_0117db64(lVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x21;
          local_a0 = "\nThe TURN Refresh request failed.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar1,&local_a0,&local_b0);
          FUN_0117dc58(lVar1,&local_c0);
          local_70 = "%{}";
          uStack_120 = 0xd;
          local_128 = "Local Address";
          uStack_68 = 3;
                    /* try { // try from 00db83e8 to 00db83fb has its CatchHandler @ 00db8aac */
          uVar4 = FUN_00a00e08(&local_f8,&local_128,&local_70,param_3);
          local_70 = "%{}";
          uStack_120 = 0xe;
          local_128 = "Remote Address";
          uStack_68 = 3;
                    /* try { // try from 00db841c to 00db8427 has its CatchHandler @ 00db8aa8 */
          uVar4 = FUN_00a00e08(uVar4,&local_128,&local_70,param_3 + 0x38);
                    /* try { // try from 00db842c to 00db8437 has its CatchHandler @ 00db8aa4 */
          FUN_01168330(&local_80,param_4);
          local_70 = "%{}";
          uStack_120 = 0xc;
          local_128 = "STUN Message";
          uStack_68 = 3;
                    /* try { // try from 00db8458 to 00db846b has its CatchHandler @ 00db8a94 */
          uVar4 = FUN_008ad3f0(uVar4,&local_128,&local_70,&local_80);
          local_128 = *(char **)(param_3 + 0x70);
          local_90 = (char *)((long)&uStack_88 + 4);
          uStack_120 = *(undefined4 *)(param_3 + 0x78);
          uStack_88 = 0;
                    /* try { // try from 00db848c to 00db849b has its CatchHandler @ 00db8a84 */
          FUN_0108dfb0(&local_90,&local_128,0);
          local_70 = "%{}";
          uStack_120 = 4;
          local_128 = "Data";
          uStack_68 = 3;
                    /* try { // try from 00db84bc to 00db84cf has its CatchHandler @ 00db8a80 */
          uVar4 = FUN_008ad3f0(uVar4,&local_128,&local_70,&local_90);
          local_70 = "%{}";
          uStack_68 = 3;
          uStack_120 = 0xf;
          local_128 = "Relayed Address";
                    /* try { // try from 00db84ec to 00db84fb has its CatchHandler @ 00db8a7c */
          FUN_00a00e08(uVar4,&local_128,&local_70,param_2 + 0x140);
          FUN_0121c4d4(&local_90);
          FUN_0121c4d4(&local_80);
        }
        FUN_0109275c(&local_f8);
      }
      local_f8 = (long)&local_f0 + 4;
      local_e8 = 0;
      sStack_d4 = 0;
      local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
      local_f0 = 0;
      sStack_dc = 0;
      sStack_da = 0;
      sStack_d8 = 0;
      sStack_d6 = 0;
      sStack_e4 = 0;
      sStack_e2 = 0;
      sStack_e0 = 0;
      sStack_de = 0;
      uStack_c8 = 0;
      FUN_0121cd54(param_2 + 0x140,&local_f8,0,0x7fffffff);
      *(ulong *)(param_2 + 0x158) =
           CONCAT26(sStack_da,CONCAT24(sStack_dc,CONCAT22(sStack_de,sStack_e0)));
      *(ulong *)(param_2 + 0x150) = CONCAT26(sStack_e2,CONCAT24(sStack_e4,local_e8));
      *(ulong *)(param_2 + 0x15e) =
           CONCAT26(sStack_d4,CONCAT24(sStack_d6,CONCAT22(sStack_d8,sStack_da)));
      FUN_0121cd54(param_2 + 0x168,&local_d0,0,0x7fffffff);
      FUN_0121c4d4(&local_d0);
      FUN_0121c4d4(&local_f8);
      FUN_0109f05c(param_1 + 0xa0);
    }
LAB_00db8718:
    *(undefined4 *)(param_2 + 0x22c) = *(undefined4 *)(param_2 + 0x230);
    return;
  }
  if ((((((*(int *)(param_2 + 0xd8) == 0 && *(int *)(param_2 + 0xe0) == 0) &&
         (*(short *)(param_2 + 0xe4) == 0)) && (*(short *)(param_2 + 0xe6) == 0)) &&
       (((*(short *)(param_2 + 0xe8) == 0 && (*(short *)(param_2 + 0xea) == 0)) &&
        ((*(short *)(param_2 + 0xec) == 0 &&
         ((*(short *)(param_2 + 0xee) == 0 && (*(short *)(param_2 + 0xf0) == 0)))))))) &&
      (*(short *)(param_2 + 0xf2) == 0)) || (uVar5 = FUN_00daf250(param_2), (uVar5 & 1) != 0)) {
    if ((param_4[1] == 4) && (*(short *)(param_2 + 0x178) != 0)) {
      uVar4 = *(undefined8 *)(param_1 + 0x88);
      local_f8 = param_2 + 0x1ec;
      *(undefined4 *)(param_2 + 0x228) = *(undefined4 *)(param_2 + 0x218);
      *(undefined8 *)(param_2 + 0x220) = 0x100000005;
      *(undefined8 *)(param_2 + 0x1e0) = 0x900000000;
      local_f0 = CONCAT44(local_f0._4_4_,0xc);
      FUN_011639b4(&local_f8);
      lVar1 = param_2 + 0x1f8;
      *(undefined4 *)(param_2 + 0x200) = 0;
      uVar5 = FUN_01166c2c(lVar1,0xc);
      iVar6 = (int)(uVar5 >> 0x20);
      uVar3 = *(undefined4 *)(param_2 + 0x200);
      uVar2 = iVar6 + 6;
      if (-1 < (int)(iVar6 + 3U)) {
        uVar2 = iVar6 + 3U;
      }
      FUN_0116430c(lVar1,(int)uVar5 + 4,uVar5 >> 0x20,param_2 + 0x178);
      FUN_01166dac(lVar1,uVar5,uVar3,(uVar2 & 0xfffffffc) - iVar6);
      FUN_00db0bfc(lVar1,param_2 + 0x180,param_2 + 0x1e8);
      FUN_00dba550(param_2 + 0x1c0,uVar4);
      return;
    }
    goto LAB_00db8718;
  }
  local_f8 = (long)&local_f0 + 4;
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  local_e8 = 0;
  sStack_d4 = 0;
  local_f0 = 0;
  uStack_c8 = 0;
  sStack_dc = 0;
  sStack_da = 0;
  sStack_d8 = 0;
  sStack_d6 = 0;
  sStack_e4 = 0;
  sStack_e2 = 0;
  sStack_e0 = 0;
  sStack_de = 0;
                    /* try { // try from 00db8758 to 00db875f has its CatchHandler @ 00db8ab4 */
  uVar5 = FUN_00d4e0a0(param_4 + 6,&local_f8,param_4 + 2);
  if ((((uVar5 & 1) == 0) ||
      ((((((((int)local_f0 == 0 && local_e8 == 0 && (sStack_e4 == 0)) && (sStack_e2 == 0)) &&
          ((sStack_e0 == 0 && (sStack_de == 0)))) && (sStack_dc == 0)) &&
        ((sStack_da == 0 && (sStack_d8 == 0)))) && (sStack_d6 == 0)))) || (sStack_d4 == 0)) {
    if (param_4[1] == 1) {
      if (*(short *)(param_2 + 0x178) != 0) {
        FUN_00db8ea4(param_2 + 0x1c0,*(undefined8 *)(param_1 + 0x88),param_2 + 0x178);
        goto LAB_00db8a24;
      }
    }
    else if (param_4[1] == 4) {
      local_128 = (char *)(param_2 + 0x1ec);
      uVar4 = *(undefined8 *)(param_1 + 0x88);
      *(undefined4 *)(param_2 + 0x228) = *(undefined4 *)(param_2 + 0x218);
      *(undefined8 *)(param_2 + 0x220) = 0x100000005;
      *(undefined8 *)(param_2 + 0x1e0) = 0x100000000;
      uStack_120 = 0xc;
                    /* try { // try from 00db89e4 to 00db8a17 has its CatchHandler @ 00db8ab4 */
      FUN_011639b4(&local_128);
      *(undefined4 *)(param_2 + 0x200) = 0;
      FUN_00dba550(param_2 + 0x1c0,uVar4);
      goto LAB_00db8a24;
    }
  }
  else {
    lVar1 = param_2 + 0xd0;
                    /* try { // try from 00db8800 to 00db880b has its CatchHandler @ 00db8ab0 */
    uVar5 = FUN_00db2018(lVar1,&local_f8);
    if ((uVar5 & 1) == 0) {
      if (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32) {
                    /* try { // try from 00db8844 to 00db885b has its CatchHandler @ 00db8a64 */
        FUN_00d0ab58(&local_128,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x9a800000034
                     ,param_1 + 0x10);
        if (local_128 != (char *)0x0) {
          local_130 = 0x2f;
          local_138 = "Rtp::Private::UdpSocket::processRefreshResponse";
                    /* try { // try from 00db8878 to 00db889f has its CatchHandler @ 00db8a68 */
          uVar4 = FUN_008b4804(&local_128,&local_138);
          local_140 = 0x20;
          local_148 = "\nThe mapped address has changed.";
          uVar4 = FUN_008b4804(uVar4,&local_148);
          local_70 = "Local Address";
          uStack_68 = 0xd;
          local_80 = &DAT_0029b1fb;
          uStack_78._0_4_ = 3;
                    /* try { // try from 00db88c8 to 00db88d7 has its CatchHandler @ 00db8a60 */
          uVar4 = FUN_00dbc658(uVar4,&local_70,&local_80,param_2);
          local_80 = &DAT_0029b1fb;
          uStack_78._0_4_ = 3;
          uStack_68 = 0x12;
          local_70 = "Old Mapped Address";
                    /* try { // try from 00db88f4 to 00db8903 has its CatchHandler @ 00db8a5c */
          uVar4 = FUN_00a00e08(uVar4,&local_70,&local_80,lVar1);
          local_80 = &DAT_0029b1fb;
          uStack_68 = 0x16;
          local_70 = "Current Mapped Address";
          uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00db8924 to 00db8933 has its CatchHandler @ 00db8a58 */
          FUN_00a00e08(uVar4,&local_70,&local_80,&local_f8);
        }
        FUN_0109275c(&local_128);
      }
                    /* try { // try from 00db893c to 00db896b has its CatchHandler @ 00db8ab0 */
      FUN_00d3fff8(lVar1,&local_f8);
      uVar5 = FUN_00daf3cc(param_2 + 0x108);
      if ((uVar5 & 1) == 0) {
        FUN_00d3fff8(param_2 + 0x108,&local_f8);
      }
      FUN_0109f05c(param_1 + 0xa0);
    }
    if (((param_4[1] == 4) || (param_4[1] == 1)) && (*(short *)(param_2 + 0x178) != 0)) {
                    /* try { // try from 00db8994 to 00db8997 has its CatchHandler @ 00db8a78 */
      FUN_00db8ea4(param_2 + 0x1c0,*(undefined8 *)(param_1 + 0x88),param_2 + 0x178);
      goto LAB_00db8a24;
    }
  }
  *(undefined4 *)(param_2 + 0x22c) = *(undefined4 *)(param_2 + 0x230);
LAB_00db8a24:
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_f8);
  return;
}

