// rea decompile_all
// name: FUN_01312434
// address: 0x1312434
// body: available
// range: 0x1312434-0x13128f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01312434(long *param_1,ulong param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  socklen_t __len;
  undefined4 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined *local_160;
  undefined8 uStack_158;
  sockaddr local_130 [8];
  int local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  long lStack_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  ulong uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  iVar4 = *(int *)(param_3 + 8);
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  iVar5 = *(int *)(param_3 + 0x10);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined2 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  param_1[5] = (long)param_1 + 0x34;
  param_1[6] = 0;
  if ((((((iVar4 == 0 && iVar5 == 0) && (*(short *)(param_3 + 0x14) == 0)) &&
        (*(short *)(param_3 + 0x16) == 0)) &&
       ((*(short *)(param_3 + 0x18) == 0 && (*(short *)(param_3 + 0x1a) == 0)))) &&
      ((*(short *)(param_3 + 0x1c) == 0 &&
       ((*(short *)(param_3 + 0x1e) == 0 && (*(short *)(param_3 + 0x20) == 0)))))) &&
     (*(short *)(param_3 + 0x22) == 0)) {
    return param_2;
  }
  local_a8 = param_3;
                    /* try { // try from 0131250c to 0131251b has its CatchHandler @ 0131293c */
  iVar4 = socket(10,2,0);
  local_a0 = (undefined *)((ulong)local_a0._4_4_ << 0x20);
  local_b0 = iVar4;
                    /* try { // try from 0131252c to 01312543 has its CatchHandler @ 01312934 */
  if ((iVar4 < 0) || (iVar5 = setsockopt(iVar4,0x29,0x1a,&local_a0,4), iVar5 != 0)) {
    puVar7 = (undefined4 *)__errno();
    uVar3 = *puVar7;
    local_160 = (undefined *)((long)&uStack_158 + 4);
    uStack_158 = 0;
                    /* try { // try from 0131255c to 01312587 has its CatchHandler @ 01312944 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(local_130,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_interface_detector_platform.cpp"
                 ,0x6e00000054,&local_160,0,uVar8);
    FUN_0121c4d4(&local_160);
    if (CONCAT44(local_130[0].sa_data._2_4_,
                 CONCAT22(local_130[0].sa_data._0_2_,local_130[0].sa_family)) != 0) {
                    /* try { // try from 01312598 to 01312647 has its CatchHandler @ 01312954 */
      uVar8 = FUN_01236a60(uVar3);
      FUN_01312980(&local_a8,local_130,uVar3,uVar8);
      local_160 = (undefined *)0x0;
      lStack_88 = CONCAT44(lStack_88._4_4_,3);
      local_90 = &DAT_0029b1fb;
      uStack_158 = uStack_158 & 0xffffffff00000000;
      local_40 = (char *)0x0;
      uStack_38 = (ulong)uStack_38._4_4_ << 0x20;
      uStack_48 = lStack_88;
      local_50 = &DAT_0029b1fb;
      FUN_0117da1c(&local_160,&local_40,&local_90,&local_50);
      lVar1 = CONCAT44(local_130[0].sa_data._2_4_,
                       CONCAT22(local_130[0].sa_data._0_2_,local_130[0].sa_family)) + 0x40;
      uStack_58 = uStack_158;
      local_60 = local_160;
      FUN_0117db64(lVar1,&local_60);
      uStack_68 = CONCAT44(uStack_68._4_4_,0x5c);
      local_70 = 
      "ali::network::interface_detector::get_local_address_from_socket\nFailed to create UDP socket."
      ;
      uStack_78 = uStack_38;
      local_80 = local_40;
      FUN_0117d7a0(lVar1,&local_70,&local_80);
      FUN_0117dc58(lVar1,&local_90);
    }
    uVar9 = FUN_0109275c(local_130);
    if (iVar4 < 0) {
      return uVar9;
    }
                    /* try { // try from 01312654 to 0131265b has its CatchHandler @ 01312928 */
    uVar6 = close(iVar4);
    return (ulong)uVar6;
  }
                    /* try { // try from 01312660 to 01312673 has its CatchHandler @ 0131292c */
  FUN_01237c88(local_130);
  FUN_01237cdc(local_130,param_3);
  local_130[0].sa_data[0] = '\x13';
  local_130[0].sa_data[1] = -0x3c;
                    /* try { // try from 0131267c to 01312693 has its CatchHandler @ 01312920 */
  __len = FUN_01238038(local_130);
  iVar5 = connect(iVar4,local_130,__len);
  if (iVar5 == -1) {
    puVar7 = (undefined4 *)__errno();
    uVar3 = *puVar7;
    local_40 = (char *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 013126e0 to 0131270b has its CatchHandler @ 01312900 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_160,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_interface_detector_platform.cpp"
                 ,0x8300000054,&local_40,0,uVar8);
    FUN_0121c4d4(&local_40);
    if (local_160 != (undefined *)0x0) {
                    /* try { // try from 0131271c to 013127cb has its CatchHandler @ 01312914 */
      uVar8 = FUN_01236a60(uVar3);
      FUN_01312980(&local_a8,&local_160,uVar3,uVar8);
      puVar2 = local_160;
      local_40 = (char *)0x0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      uStack_38 = uStack_38 & 0xffffffff00000000;
      local_50 = (undefined *)0x0;
      uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      puVar2 = puVar2 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(puVar2,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x5d);
      local_80 = 
      "ali::network::interface_detector::get_local_address_from_socket\nFailed to connect UDP socket."
      ;
      lStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(puVar2,&local_80,&local_90);
      FUN_0117dc58(puVar2,&local_a0);
    }
  }
  else {
    local_160 = (undefined *)CONCAT44(local_160._4_4_,0x80);
                    /* try { // try from 013126a4 to 013126b3 has its CatchHandler @ 013128f8 */
    iVar5 = getsockname(iVar4,local_130,(socklen_t *)&local_160);
    if (iVar5 != -1) {
                    /* try { // try from 013126bc to 013126c7 has its CatchHandler @ 0131292c */
      FUN_01237eac(local_130,param_1);
      goto LAB_013128d8;
    }
    puVar7 = (undefined4 *)__errno();
    uVar3 = *puVar7;
    local_40 = (char *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 013127e4 to 0131280f has its CatchHandler @ 013128f4 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_160,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_interface_detector_platform.cpp"
                 ,0x8f00000054,&local_40,0,uVar8);
    FUN_0121c4d4(&local_40);
    if (local_160 != (undefined *)0x0) {
                    /* try { // try from 01312820 to 013128cf has its CatchHandler @ 0131290c */
      uVar8 = FUN_01236a60(uVar3);
      FUN_01312980(&local_a8,&local_160,uVar3,uVar8);
      puVar2 = local_160;
      local_40 = (char *)0x0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      uStack_38 = uStack_38 & 0xffffffff00000000;
      local_50 = (undefined *)0x0;
      uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      puVar2 = puVar2 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(puVar2,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x6a);
      local_80 = 
      "ali::network::interface_detector::get_local_address_from_socket\nFailed to obtain UDP socket local address."
      ;
      lStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(puVar2,&local_80,&local_90);
      FUN_0117dc58(puVar2,&local_a0);
    }
  }
  FUN_0109275c(&local_160);
LAB_013128d8:
                    /* try { // try from 013128d8 to 013128df has its CatchHandler @ 01312910 */
  uVar6 = close(iVar4);
  return (ulong)uVar6;
}

