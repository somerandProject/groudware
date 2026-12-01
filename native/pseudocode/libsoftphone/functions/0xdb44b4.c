// rea decompile_all
// name: FUN_00db44b4
// address: 0xdb44b4
// body: available
// range: 0xdb44b4-0xdb57f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db44b4(long param_1,long param_2,long param_3)

{
  char *pcVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *__s;
  size_t __n;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined1 *puStack_198;
  undefined4 local_190;
  undefined1 local_18c [4];
  undefined8 local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  void *local_128;
  undefined8 local_120;
  undefined8 local_118;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  int iStack_f8;
  int local_f4;
  long local_f0;
  undefined4 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  uVar8 = *(ulong *)(param_1 + 0x2b8);
  uVar6 = uVar8 + 1;
  *(ulong *)(param_1 + 0x2b8) = uVar6;
  if (uVar8 % 500 < 0x32 != uVar6 % 500 < 0x32) {
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x7ad00000034,
                 param_1 + 0x10,0,uVar5);
    lVar9 = local_f0;
    if (local_f0 != 0) {
      local_118 = (undefined4 *)0x0;
      iStack_110 = 0;
      uStack_a8._0_4_ = 3;
      local_b0 = "%{}";
      local_1a0 = (char *)0x0;
      puStack_198 = (undefined1 *)((ulong)puStack_198 & 0xffffffff00000000);
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a8._4_4_;
      local_70 = "%{}";
                    /* try { // try from 00db45a0 to 00db4603 has its CatchHandler @ 00db5990 */
      FUN_0117da1c(&local_118,&local_1a0,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_10c,iStack_110);
      lVar9 = lVar9 + 0x40;
      local_80 = local_118;
      FUN_0117db64(lVar9,&local_80);
      uStack_88._0_4_ = 0x2e;
      local_90 = "Rtp::Private::UdpSocket::processIncomingPacket";
      uStack_98 = puStack_198;
      local_a0 = local_1a0;
      FUN_0117d7a0(lVar9,&local_90,&local_a0);
      FUN_0117dc58(lVar9,&local_b0);
      lVar9 = local_f0;
      local_b0 = "\nIncoming packet logging window just %{}.";
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x29);
      local_118 = (undefined4 *)0x0;
      pcVar1 = "opened";
      if (0x31 < *(ulong *)(param_1 + 0x2b8) % 500) {
        pcVar1 = "closed";
      }
      iStack_110 = 0;
      local_1a0 = (char *)0x0;
      puStack_198 = (undefined1 *)((ulong)puStack_198 & 0xffffffff00000000);
      uStack_68 = uStack_a8;
      local_70 = "\nIncoming packet logging window just %{}.";
                    /* try { // try from 00db4678 to 00db46d3 has its CatchHandler @ 00db598c */
      FUN_0117da1c(&local_118,&local_1a0,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_10c,iStack_110);
      lVar9 = lVar9 + 0x40;
      local_80 = local_118;
      FUN_0117db64(lVar9,&local_80);
      uStack_88 = (undefined1 *)CONCAT44(uStack_88._4_4_,6);
      uStack_98 = puStack_198;
      local_a0 = local_1a0;
      local_90 = pcVar1;
      FUN_0117d7a0(lVar9,&local_90,&local_a0);
      FUN_0117dc58(lVar9,&local_b0);
    }
    FUN_0109275c(&local_f0);
  }
  uStack_10c = 0;
  uStack_108 = 0;
  local_fc = 0;
  iStack_f8 = 0;
  local_104 = 0;
  uStack_100 = 0;
  iStack_110 = 0x42a41221;
  local_f4 = 0;
  local_118 = (undefined4 *)0x100000000;
  local_128 = (void *)0x0;
  local_120 = 0;
                    /* try { // try from 00db4710 to 00db471b has its CatchHandler @ 00db595c */
  uVar6 = FUN_01166f38(&local_118,&local_128,*(undefined8 *)(param_3 + 0x70),
                       *(undefined4 *)(param_3 + 0x78));
  uVar8 = *(ulong *)(param_1 + 0x2b8) % 500;
  if ((uVar6 & 1) == 0) {
    if (0x31 < uVar8) goto switchD_00db5560_default;
                    /* try { // try from 00db49fc to 00db4a27 has its CatchHandler @ 00db5954 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x7c000000034,
                 param_1 + 0x10,0,uVar5);
    lVar9 = local_f0;
    if (local_f0 != 0) {
      local_1a0 = (char *)0x0;
      puStack_198 = (undefined1 *)((ulong)puStack_198 & 0xffffffff00000000);
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = (undefined4 *)&DAT_0029b1fb;
                    /* try { // try from 00db4a5c to 00db4b4b has its CatchHandler @ 00db5964 */
      FUN_0117da1c(&local_1a0,&local_70,&local_c0,&local_80);
      lVar9 = lVar9 + 0x40;
      uStack_88 = puStack_198;
      local_90 = local_1a0;
      FUN_0117db64(lVar9,&local_90);
      uStack_98._0_4_ = 0x2e;
      local_a0 = "Rtp::Private::UdpSocket::processIncomingPacket";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(lVar9,&local_a0,&local_b0);
      FUN_0117dc58(lVar9,&local_c0);
      lVar9 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_1a0 = (char *)0x0;
      puStack_198 = (undefined1 *)((ulong)puStack_198 & 0xffffffff00000000);
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = (undefined4 *)&DAT_0029b1fb;
      FUN_0117da1c(&local_1a0,&local_70,&local_c0,&local_80);
      lVar9 = lVar9 + 0x40;
      uStack_88 = puStack_198;
      local_90 = local_1a0;
      FUN_0117db64(lVar9,&local_90);
      uStack_98 = (undefined1 *)CONCAT44(uStack_98._4_4_,0x2b);
      local_a0 = "\nReceived ill-formed STUN packet; ignoring.";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(lVar9,&local_a0,&local_b0);
      FUN_0117dc58(lVar9,&local_c0);
      local_70 = "%{}";
      puStack_198._0_4_ = 0xd;
      local_1a0 = "Local Address";
      uStack_68._0_4_ = 3;
                    /* try { // try from 00db4b6c to 00db4b7f has its CatchHandler @ 00db5930 */
      uVar5 = FUN_00a00e08(&local_f0,&local_1a0,&local_70,param_3);
      local_70 = "%{}";
      puStack_198._0_4_ = 0xe;
      local_1a0 = "Remote Address";
      uStack_68._0_4_ = 3;
                    /* try { // try from 00db4ba0 to 00db4bab has its CatchHandler @ 00db592c */
      uVar5 = FUN_00a00e08(uVar5,&local_1a0,&local_70,param_3 + 0x38);
      local_1a0 = *(char **)(param_3 + 0x70);
      local_80 = (undefined4 *)((long)&uStack_78 + 4);
      puStack_198._0_4_ = *(undefined4 *)(param_3 + 0x78);
      uStack_78 = 0;
                    /* try { // try from 00db4bcc to 00db4bdb has its CatchHandler @ 00db5928 */
      FUN_0108dfb0(&local_80,&local_1a0,0);
      local_70 = "%{}";
      puStack_198 = (undefined1 *)CONCAT44(puStack_198._4_4_,4);
      local_1a0 = "Data";
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 00db4bfc to 00db4c0f has its CatchHandler @ 00db5924 */
      FUN_008ad3f0(uVar5,&local_1a0,&local_70,&local_80);
LAB_00db4c10:
      FUN_0121c4d4(&local_80);
    }
LAB_00db4c18:
    FUN_0109275c(&local_f0);
    goto switchD_00db5560_default;
  }
  if (uVar8 < 0x32) {
                    /* try { // try from 00db4750 to 00db477b has its CatchHandler @ 00db5958 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x7d000000034,
                 param_1 + 0x10,0,uVar5);
    lVar9 = local_f0;
    if (local_f0 != 0) {
      local_1a0 = (char *)0x0;
      puStack_198 = (undefined1 *)((ulong)puStack_198 & 0xffffffff00000000);
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = (undefined4 *)&DAT_0029b1fb;
                    /* try { // try from 00db47b0 to 00db489f has its CatchHandler @ 00db5968 */
      FUN_0117da1c(&local_1a0,&local_70,&local_c0,&local_80);
      lVar9 = lVar9 + 0x40;
      uStack_88 = puStack_198;
      local_90 = local_1a0;
      FUN_0117db64(lVar9,&local_90);
      uStack_98._0_4_ = 0x2e;
      local_a0 = "Rtp::Private::UdpSocket::processIncomingPacket";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(lVar9,&local_a0,&local_b0);
      FUN_0117dc58(lVar9,&local_c0);
      lVar9 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_1a0 = (char *)0x0;
      puStack_198 = (undefined1 *)((ulong)puStack_198 & 0xffffffff00000000);
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = (undefined4 *)&DAT_0029b1fb;
      FUN_0117da1c(&local_1a0,&local_70,&local_c0,&local_80);
      lVar9 = lVar9 + 0x40;
      uStack_88 = puStack_198;
      local_90 = local_1a0;
      FUN_0117db64(lVar9,&local_90);
      uStack_98 = (undefined1 *)CONCAT44(uStack_98._4_4_,0x16);
      local_a0 = "\nReceived STUN packet.";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(lVar9,&local_a0,&local_b0);
      FUN_0117dc58(lVar9,&local_c0);
      local_70 = "%{}";
      puStack_198._0_4_ = 0xd;
      local_1a0 = "Local Address";
      uStack_68._0_4_ = 3;
                    /* try { // try from 00db48c0 to 00db48d3 has its CatchHandler @ 00db594c */
      uVar5 = FUN_00a00e08(&local_f0,&local_1a0,&local_70,param_3);
      local_70 = "%{}";
      puStack_198._0_4_ = 0xe;
      local_1a0 = "Remote Address";
      uStack_68._0_4_ = 3;
                    /* try { // try from 00db48f4 to 00db48ff has its CatchHandler @ 00db5948 */
      uVar5 = FUN_00a00e08(uVar5,&local_1a0,&local_70,param_3 + 0x38);
                    /* try { // try from 00db4904 to 00db490f has its CatchHandler @ 00db5944 */
      FUN_01168330(&local_80,&local_118);
      local_70 = "%{}";
      puStack_198 = (undefined1 *)CONCAT44(puStack_198._4_4_,0xc);
      local_1a0 = "STUN Message";
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 00db4930 to 00db4943 has its CatchHandler @ 00db5934 */
      FUN_008ad3f0(uVar5,&local_1a0,&local_70,&local_80);
      FUN_0121c4d4(&local_80);
    }
    FUN_0109275c(&local_f0);
  }
  if (((*(int *)(param_2 + 0x1e4) == local_118._4_4_) && (*(int *)(param_2 + 0x1e8) == iStack_110))
     && (*(long *)(param_2 + 0x1ec) == CONCAT44(uStack_108,uStack_10c) &&
         *(int *)(param_2 + 500) == local_104)) {
    lVar9 = param_2 + 0x1c0;
  }
  else {
    if (((*(int *)(param_2 + 0x26c) != local_118._4_4_) || (*(int *)(param_2 + 0x270) != iStack_110)
        ) || (*(long *)(param_2 + 0x274) != CONCAT44(uStack_108,uStack_10c) ||
              *(int *)(param_2 + 0x27c) != local_104)) {
                    /* try { // try from 00db49dc to 00db49f3 has its CatchHandler @ 00db5950 */
      FUN_00db7394(param_1,param_2,param_2 + 0x2c0,&local_118,&local_128,param_3);
      goto switchD_00db5560_default;
    }
    lVar9 = param_2 + 0x248;
  }
  lVar7 = *(long *)(param_1 + 0x88);
  bVar3 = false;
  if ((*(char *)(lVar7 + 0x70) != '\0') && (bVar3 = false, *(int *)(lVar7 + 0x48) != 0)) {
    bVar3 = *(int *)(lVar7 + 0x58) != 0;
  }
  if ((((((*(uint *)(lVar9 + 0x24) < 10) &&
         ((1 << (ulong)(*(uint *)(lVar9 + 0x24) & 0x1f) & 0x318U) != 0)) && ((int)local_118 != 3))
       && ((*(int *)(lVar7 + 0x48) != 0 && (*(int *)(lVar7 + 0x58) != 0)))) &&
      (*(int *)(lVar9 + 8) != 0)) && (*(int *)(lVar9 + 0x18) != 0)) {
                    /* try { // try from 00db4d0c to 00db4d1b has its CatchHandler @ 00db5898 */
    iVar4 = FUN_011674a0(&local_118,&local_128,lVar9,lVar7 + 0x40,lVar7 + 0x50);
    if (iVar4 != 1) {
      if (0x31 < *(ulong *)(param_1 + 0x2b8) % 500) goto switchD_00db5560_default;
                    /* try { // try from 00db4d58 to 00db4d6f has its CatchHandler @ 00db5844 */
      FUN_00d0ab58(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x84300000034,
                   param_1 + 0x10);
      if (local_f0 != 0) {
        local_130 = 0x2e;
        local_138 = "Rtp::Private::UdpSocket::processIncomingPacket";
                    /* try { // try from 00db4d8c to 00db4db3 has its CatchHandler @ 00db5880 */
        uVar5 = FUN_008b4804(&local_f0,&local_138);
        local_140 = 0x3e;
        local_148 = "\nThe received STUN packet doesn\'t contain valid MAC; ignoring.";
        uVar5 = FUN_008b4804(uVar5,&local_148);
        local_1a0 = "Local Address";
        puStack_198._0_4_ = 0xd;
        local_70 = "%{}";
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db4ddc to 00db4deb has its CatchHandler @ 00db5840 */
        uVar5 = FUN_00a00e08(uVar5,&local_1a0,&local_70,param_3);
        local_70 = "%{}";
        puStack_198._0_4_ = 0xe;
        local_1a0 = "Remote Address";
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db4e0c to 00db4e17 has its CatchHandler @ 00db583c */
        uVar5 = FUN_00a00e08(uVar5,&local_1a0,&local_70,param_3 + 0x38);
                    /* try { // try from 00db4e1c to 00db4e27 has its CatchHandler @ 00db5838 */
        FUN_01168330(&local_80,&local_118);
        local_70 = "%{}";
        puStack_198._0_4_ = 0xc;
        local_1a0 = "STUN Message";
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db4e48 to 00db4e5b has its CatchHandler @ 00db5834 */
        uVar5 = FUN_008ad3f0(uVar5,&local_1a0,&local_70,&local_80);
        local_158 = *(undefined8 *)(param_3 + 0x70);
        local_150 = *(undefined4 *)(param_3 + 0x78);
                    /* try { // try from 00db4e70 to 00db4e7f has its CatchHandler @ 00db5830 */
        FUN_00db7338(&local_90,&local_158,0);
        local_70 = "%{}";
        puStack_198._0_4_ = 4;
        local_1a0 = &DAT_002ab931;
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db4ea0 to 00db4eb3 has its CatchHandler @ 00db5820 */
        uVar5 = FUN_008ad3f0(uVar5,&local_1a0,&local_70,&local_90);
        local_70 = "%{}";
        uStack_68._0_4_ = 3;
        local_1a0 = "Local User Name";
        puStack_198._0_4_ = 0xf;
                    /* try { // try from 00db4ed8 to 00db4ee3 has its CatchHandler @ 00db581c */
        uVar5 = FUN_008ad3f0(uVar5,&local_1a0,&local_70,*(long *)(param_1 + 0x88) + 0x40);
        local_70 = "%{}";
        puStack_198 = (undefined1 *)CONCAT44(puStack_198._4_4_,0xc);
        local_1a0 = "Remote Realm";
        uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 00db4f04 to 00db4f13 has its CatchHandler @ 00db5818 */
        FUN_008ad3f0(uVar5,&local_1a0,&local_70,lVar9);
        FUN_0121c4d4(&local_90);
        goto LAB_00db4c10;
      }
      goto LAB_00db4c18;
    }
  }
  else if (bVar3) {
    local_80 = (undefined4 *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 00db4f34 to 00db4fb3 has its CatchHandler @ 00db5914 */
    uVar6 = FUN_01166aa0(&uStack_100,6);
    if ((iStack_f8 != (int)uVar6) &&
       (uVar6 = FUN_01163f38(&local_80,&uStack_100,(int)uVar6 + 4,uVar6 >> 0x20), (uVar6 & 1) != 0))
    {
      lVar7 = *(long *)(param_1 + 0x88);
      __s1 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        __s1 = local_80;
      }
      __s2 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar7 + 0x40) != (undefined4 *)0x0) {
        __s2 = *(undefined4 **)(lVar7 + 0x40);
      }
      if (((int)uStack_78 == *(int *)(lVar7 + 0x48)) &&
         ((((int)uStack_78 == 0 || (iVar4 = memcmp(__s1,__s2,(long)(int)uStack_78), iVar4 == 0)) &&
          (iVar4 = FUN_01167148(&local_118,&local_128,lVar7 + 0x50), iVar4 == 0)))) {
        FUN_0121c4d4(&local_80);
        goto LAB_00db51b4;
      }
    }
    if (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32) {
                    /* try { // try from 00db4fe8 to 00db5013 has its CatchHandler @ 00db5910 */
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x86600000034,
                   param_1 + 0x10,0,uVar5);
      if (local_f0 != 0) {
        local_160 = 0x2e;
        local_168 = "Rtp::Private::UdpSocket::processIncomingPacket";
                    /* try { // try from 00db5030 to 00db5057 has its CatchHandler @ 00db58ec */
        uVar5 = FUN_008b4804(&local_f0,&local_168);
        local_170 = 0x3e;
        local_178 = "\nThe received STUN packet doesn\'t contain valid MAC; ignoring.";
        uVar5 = FUN_008b4804(uVar5,&local_178);
        local_1a0 = "Local Address";
        puStack_198._0_4_ = 0xd;
        local_70 = "%{}";
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db5080 to 00db508f has its CatchHandler @ 00db58e4 */
        uVar5 = FUN_00a00e08(uVar5,&local_1a0,&local_70,param_3);
        local_70 = "%{}";
        puStack_198._0_4_ = 0xe;
        local_1a0 = "Remote Address";
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db50b0 to 00db50bb has its CatchHandler @ 00db58e0 */
        uVar5 = FUN_00a00e08(uVar5,&local_1a0,&local_70,param_3 + 0x38);
                    /* try { // try from 00db50c0 to 00db50cb has its CatchHandler @ 00db58dc */
        FUN_01168330(&local_90,&local_118);
        local_70 = "%{}";
        puStack_198._0_4_ = 0xc;
        local_1a0 = "STUN Message";
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db50ec to 00db50ff has its CatchHandler @ 00db58cc */
        uVar5 = FUN_008ad3f0(uVar5,&local_1a0,&local_70,&local_90);
        local_188 = *(undefined8 *)(param_3 + 0x70);
        local_180 = *(undefined4 *)(param_3 + 0x78);
                    /* try { // try from 00db5114 to 00db5123 has its CatchHandler @ 00db58c8 */
        FUN_00db7338(&local_a0,&local_188,0);
        local_70 = "%{}";
        puStack_198._0_4_ = 4;
        local_1a0 = &DAT_002ab931;
        uStack_68._0_4_ = 3;
                    /* try { // try from 00db5144 to 00db5157 has its CatchHandler @ 00db58b8 */
        uVar5 = FUN_008ad3f0(uVar5,&local_1a0,&local_70,&local_a0);
        local_70 = "%{}";
        uStack_68 = CONCAT44(uStack_68._4_4_,3);
        local_1a0 = "Local User Name";
        puStack_198 = (undefined1 *)CONCAT44(puStack_198._4_4_,0xf);
                    /* try { // try from 00db517c to 00db5187 has its CatchHandler @ 00db58b4 */
        FUN_008ad3f0(uVar5,&local_1a0,&local_70,*(long *)(param_1 + 0x88) + 0x40);
        FUN_0121c4d4(&local_a0);
        FUN_0121c4d4(&local_90);
      }
      FUN_0109275c(&local_f0);
    }
    FUN_0121c4d4(&local_80);
    goto switchD_00db5560_default;
  }
LAB_00db51b4:
  if ((int)local_118 == 3) {
    local_190 = 0;
    puStack_198 = local_18c;
    local_18c[0] = 0;
    local_1a0 = (char *)0x0;
                    /* try { // try from 00db51d4 to 00db51ff has its CatchHandler @ 00db58fc */
    uVar6 = FUN_01166aa0(&uStack_100,9);
    if ((iStack_f8 != (int)uVar6) &&
       (uVar6 = FUN_011641c0(&local_1a0,&uStack_100,(int)uVar6 + 4,uVar6 >> 0x20), (uVar6 & 1) != 0)
       ) {
      local_90 = (char *)((long)&uStack_88 + 4);
      local_a0 = (char *)((long)&uStack_98 + 4);
      uStack_88 = (undefined1 *)0x0;
      uStack_98 = (undefined1 *)0x0;
      if (local_1a0._4_4_ + (int)local_1a0 * 100 == 0x191) {
                    /* try { // try from 00db5238 to 00db52d7 has its CatchHandler @ 00db589c */
        uVar6 = FUN_01166aa0(&uStack_100,0x15);
        if (((iStack_f8 == (int)uVar6) ||
            (uVar6 = FUN_01163f38(&local_90,&uStack_100,(int)uVar6 + 4,uVar6 >> 0x20),
            (uVar6 & 1) == 0)) ||
           ((uVar6 = FUN_00db7ab8(&uStack_100,&local_a0), (uVar6 & 1) == 0 ||
            (((uVar6 = FUN_0096e758(lVar9,&local_a0), (uVar6 & 1) != 0 ||
              (*(int *)(*(long *)(param_1 + 0x88) + 0x48) == 0)) ||
             (*(int *)(*(long *)(param_1 + 0x88) + 0x58) == 0)))))) goto LAB_00db529c;
LAB_00db55b8:
                    /* try { // try from 00db55bc to 00db562f has its CatchHandler @ 00db589c */
        FUN_0121cbc8(lVar9 + 0x10,&local_90,0,0x7fffffff);
        if (local_1a0._4_4_ + (int)local_1a0 * 100 == 0x191) {
          FUN_0121cbc8(lVar9,&local_a0,0,0x7fffffff);
        }
        uVar5 = *(undefined8 *)(param_1 + 0x88);
        local_f0 = lVar9 + 0x2c;
        *(undefined4 *)(lVar9 + 0x68) = *(undefined4 *)(lVar9 + 0x58);
        *(undefined8 *)(lVar9 + 0x60) = 0x100000005;
        local_e8 = 0xc;
        FUN_011639b4(&local_f0);
        FUN_00dba550(lVar9,uVar5);
        if (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32) {
                    /* try { // try from 00db5664 to 00db567b has its CatchHandler @ 00db5810 */
          FUN_00d0ab58(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                       0x8b800000034,param_1 + 0x10);
          if (local_f0 != 0) {
            local_1a8 = 0x2e;
            local_1b0 = "Rtp::Private::UdpSocket::processIncomingPacket";
                    /* try { // try from 00db5698 to 00db56bf has its CatchHandler @ 00db5814 */
            uVar5 = FUN_008b4804(&local_f0,&local_1b0);
            local_1b8 = 0x2a;
            local_1c0 = "\nAuthenticating with the STUN/TURN server.";
            uVar5 = FUN_008b4804(uVar5,&local_1c0);
            local_70 = "Local Address";
            uStack_68._0_4_ = 0xd;
            local_80 = (undefined4 *)&DAT_0029b1fb;
            uStack_78._0_4_ = 3;
                    /* try { // try from 00db56e8 to 00db56f7 has its CatchHandler @ 00db580c */
            uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,param_3);
            local_80 = (undefined4 *)&DAT_0029b1fb;
            uStack_68._0_4_ = 0xe;
            local_70 = "Remote Address";
            uStack_78._0_4_ = 3;
                    /* try { // try from 00db5718 to 00db5723 has its CatchHandler @ 00db5808 */
            uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,param_3 + 0x38);
                    /* try { // try from 00db572c to 00db5733 has its CatchHandler @ 00db5804 */
            FUN_01168330(&local_b0,lVar9 + 0x20);
            local_80 = (undefined4 *)&DAT_0029b1fb;
            uStack_68._0_4_ = 0xc;
            local_70 = "STUN Message";
            uStack_78._0_4_ = 3;
                    /* try { // try from 00db5754 to 00db5767 has its CatchHandler @ 00db5800 */
            uVar5 = FUN_008ad3f0(uVar5,&local_70,&local_80,&local_b0);
            local_80 = (undefined4 *)&DAT_0029b1fb;
            uStack_78._0_4_ = 3;
            local_70 = "Local User Name";
            uStack_68._0_4_ = 0xf;
                    /* try { // try from 00db578c to 00db5797 has its CatchHandler @ 00db57fc */
            uVar5 = FUN_008ad3f0(uVar5,&local_70,&local_80,*(long *)(param_1 + 0x88) + 0x40);
            local_80 = (undefined4 *)&DAT_0029b1fb;
            uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
            local_70 = "Remote Realm";
            uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00db57b8 to 00db57c7 has its CatchHandler @ 00db57f8 */
            FUN_008ad3f0(uVar5,&local_70,&local_80,lVar9);
            FUN_0121c4d4(&local_b0);
          }
          FUN_0109275c(&local_f0);
        }
        FUN_0121c4d4(&local_a0);
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(&puStack_198);
        goto switchD_00db5560_default;
      }
LAB_00db529c:
      if (local_1a0._4_4_ + (int)local_1a0 * 100 == 0x1b6) {
        uVar6 = FUN_01166aa0(&uStack_100,0x15);
        if (((iStack_f8 != (int)uVar6) &&
            (uVar6 = FUN_01163f38(&local_90,&uStack_100,(int)uVar6 + 4,uVar6 >> 0x20),
            (uVar6 & 1) != 0)) && (uVar6 = FUN_0096e758(lVar9 + 0x10,&local_90), (uVar6 & 1) == 0))
        goto LAB_00db55b8;
      }
      if (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32) {
                    /* try { // try from 00db5320 to 00db5337 has its CatchHandler @ 00db5884 */
        FUN_00d0ab58(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x8cb00000034,
                     param_1 + 0x10);
        if (local_f0 != 0) {
          local_1c8 = 0x2e;
          local_1d0 = "Rtp::Private::UdpSocket::processIncomingPacket";
                    /* try { // try from 00db5354 to 00db537b has its CatchHandler @ 00db5888 */
          uVar5 = FUN_008b4804(&local_f0,&local_1d0);
          local_1d8 = 0x32;
          local_1e0 = "\nFailed to authenticate with the STUN/TURN server.";
          uVar5 = FUN_008b4804(uVar5,&local_1e0);
          local_70 = "Local Address";
          uStack_68._0_4_ = 0xd;
          local_80 = (undefined4 *)&DAT_0029b1fb;
          uStack_78._0_4_ = 3;
                    /* try { // try from 00db53a4 to 00db53b3 has its CatchHandler @ 00db587c */
          uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,param_3);
          local_80 = (undefined4 *)&DAT_0029b1fb;
          uStack_68._0_4_ = 0xe;
          local_70 = "Remote Address";
          uStack_78._0_4_ = 3;
                    /* try { // try from 00db53d4 to 00db53df has its CatchHandler @ 00db5878 */
          uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,param_3 + 0x38);
                    /* try { // try from 00db53e4 to 00db53ef has its CatchHandler @ 00db5874 */
          FUN_01168330(&local_b0,&local_118);
          local_80 = (undefined4 *)&DAT_0029b1fb;
          uStack_68._0_4_ = 0xc;
          local_70 = "STUN Message";
          uStack_78._0_4_ = 3;
                    /* try { // try from 00db5410 to 00db5423 has its CatchHandler @ 00db5864 */
          uVar5 = FUN_008ad3f0(uVar5,&local_70,&local_80,&local_b0);
          local_1f0 = *(undefined8 *)(param_3 + 0x70);
          local_1e8 = *(undefined4 *)(param_3 + 0x78);
                    /* try { // try from 00db5438 to 00db5447 has its CatchHandler @ 00db5860 */
          FUN_00db7338(&local_c0,&local_1f0,0);
          local_80 = (undefined4 *)&DAT_0029b1fb;
          uStack_68._0_4_ = 4;
          local_70 = "Data";
          uStack_78._0_4_ = 3;
                    /* try { // try from 00db5468 to 00db547b has its CatchHandler @ 00db5850 */
          uVar5 = FUN_008ad3f0(uVar5,&local_70,&local_80,&local_c0);
          local_80 = (undefined4 *)&DAT_0029b1fb;
          uStack_78._0_4_ = 3;
          local_70 = "Local User Name";
          uStack_68._0_4_ = 0xf;
                    /* try { // try from 00db54a0 to 00db54ab has its CatchHandler @ 00db584c */
          uVar5 = FUN_008ad3f0(uVar5,&local_70,&local_80,*(long *)(param_1 + 0x88) + 0x40);
          local_80 = (undefined4 *)&DAT_0029b1fb;
          uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
          local_70 = "Remote Realm";
          uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00db54cc to 00db54db has its CatchHandler @ 00db5848 */
          FUN_008ad3f0(uVar5,&local_70,&local_80,lVar9);
          FUN_0121c4d4(&local_c0);
          FUN_0121c4d4(&local_b0);
        }
        FUN_0109275c(&local_f0);
      }
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(&local_90);
    }
    FUN_0121c4d4(&puStack_198);
  }
  if (lVar9 == param_2 + 0x1c0) {
    switch(*(undefined4 *)(param_2 + 0x1b8)) {
    case 1:
      FUN_00db7b0c(param_1,param_2);
      break;
    case 2:
      FUN_00db7df4(param_1,param_2);
      break;
    case 3:
      FUN_00db7f8c(param_1,param_2);
      break;
    case 4:
      FUN_00db815c(param_1,param_2,param_3,&local_118);
    }
  }
  else if (lVar9 == param_2 + 0x248) {
                    /* try { // try from 00db5524 to 00db55b3 has its CatchHandler @ 00db58e8 */
    FUN_00db8ae8(param_1,param_2,param_3,&local_118);
  }
switchD_00db5560_default:
  uVar2 = local_120._4_4_;
  __n = (size_t)(int)local_120._4_4_;
  local_120 = (ulong)local_120._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_128,0,__n);
  }
  if (local_128 != (void *)0x0) {
    operator_delete__(local_128);
  }
  iStack_f8 = 0;
  __s = (void *)CONCAT44(local_fc,uStack_100);
  if (local_f4 != 0) {
    memset(__s,0,(long)local_f4);
    __s = (void *)CONCAT44(local_fc,uStack_100);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  return;
}

