// rea decompile_all
// name: FUN_0114ac48
// address: 0x114ac48
// body: available
// range: 0x114ac48-0x114b2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114ac48(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  short *psVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_100 [6];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if ((*(int *)(param_2 + 0x120) != 0) &&
     (((((psVar4 = (short *)(param_3 + 0x14), *psVar4 != 0 || (*(short *)(param_3 + 0x16) != 0)) ||
        (*(short *)(param_3 + 0x18) != 0)) ||
       ((*(short *)(param_3 + 0x1a) != 0 || (*(short *)(param_3 + 0x1c) != 0)))) ||
      ((*(short *)(param_3 + 0x1e) != 0 ||
       ((*(short *)(param_3 + 0x20) != 0 || (*(short *)(param_3 + 0x22) != 0)))))))) {
    local_80 = (undefined *)((long)&uStack_78 + 4);
    pcVar3 = *(char **)(*(long *)(param_2 + 0x28) + 0x160);
    uStack_68 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 0x168);
    uStack_78 = 0;
    local_70 = "";
    if (pcVar3 != (char *)0x0) {
      local_70 = pcVar3;
    }
                    /* try { // try from 0114ad44 to 0114ad6b has its CatchHandler @ 0114b2e4 */
    FUN_0121d03c(&local_80,&local_70);
    local_70 = "SipTransportChannel";
    uStack_68 = 0x13;
    FUN_0107199c(&local_80,&local_70,param_2);
                    /* try { // try from 0114ad6c to 0114ad97 has its CatchHandler @ 0114b2e0 */
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_100,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp"
                 ,0xf400000047,&local_80,0,uVar2);
    FUN_0121c4d4(&local_80);
    lVar1 = local_100[0];
    if (local_100[0] != 0) {
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = "%{}";
                    /* try { // try from 0114add4 to 0114aec3 has its CatchHandler @ 0114b2fc */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      lVar1 = lVar1 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar1,&local_a0);
      local_a8 = 0x5a;
      local_b0 = 
      "ali::network::sip::layer::transport::channel::adjust_desired_local_ip_address_if_necessary";
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_0117d7a0(lVar1,&local_b0,&local_c0);
      FUN_0117dc58(lVar1,&local_d0);
      lVar1 = local_100[0];
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88._0_4_ = 3;
      uStack_88._4_4_ = uStack_c4;
      local_80 = (undefined *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = "%{}";
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      lVar1 = lVar1 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar1,&local_a0);
      local_a8 = 0x25;
      local_b0 = "\nIgnoring desired local IPv6 address.";
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_0117d7a0(lVar1,&local_b0,&local_c0);
      FUN_0117dc58(lVar1,&local_d0);
      local_80 = &DAT_0029b1fb;
      local_90 = "It is not compatible with the current remote address.";
      uStack_88 = CONCAT44(uStack_88._4_4_,0x35);
      local_70 = "Reason";
      uStack_68 = 6;
      uStack_78._0_4_ = 3;
                    /* try { // try from 0114aef8 to 0114af0b has its CatchHandler @ 0114b2d4 */
      uVar2 = FUN_008e22fc(local_100,&local_70,&local_80,&local_90);
      local_80 = &DAT_0029b1fb;
      uStack_78._0_4_ = 3;
      uStack_68 = 0x15;
      local_70 = "Desired Local Address";
                    /* try { // try from 0114af28 to 0114af37 has its CatchHandler @ 0114b2d0 */
      uVar2 = FUN_00a00e08(uVar2,&local_70,&local_80,param_3);
      local_80 = &DAT_0029b1fb;
      uStack_68 = 0xe;
      local_70 = "Remote Address";
      uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 0114af58 to 0114af67 has its CatchHandler @ 0114b2cc */
      FUN_00a00e08(uVar2,&local_70,&local_80,param_2 + 0x110);
    }
    FUN_0109275c(local_100);
    *(undefined8 *)(param_3 + 0x1c) = 0;
    psVar4[0] = 0;
    psVar4[1] = 0;
    psVar4[2] = 0;
    psVar4[3] = 0;
  }
  if (((((*(short *)(param_2 + 0x124) != 0) || (*(short *)(param_2 + 0x126) != 0)) ||
       (*(short *)(param_2 + 0x128) != 0)) ||
      (((*(short *)(param_2 + 0x12a) != 0 || (*(short *)(param_2 + 300) != 0)) ||
       ((*(short *)(param_2 + 0x12e) != 0 ||
        ((*(short *)(param_2 + 0x130) != 0 || (*(short *)(param_2 + 0x132) != 0)))))))) &&
     (*(int *)(param_3 + 0x10) != 0)) {
    local_80 = (undefined *)((long)&uStack_78 + 4);
    pcVar3 = *(char **)(*(long *)(param_2 + 0x28) + 0x160);
    uStack_68 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 0x168);
    uStack_78 = 0;
    local_70 = "";
    if (pcVar3 != (char *)0x0) {
      local_70 = pcVar3;
    }
                    /* try { // try from 0114b028 to 0114b04f has its CatchHandler @ 0114b2dc */
    FUN_0121d03c(&local_80,&local_70);
    local_70 = "SipTransportChannel";
    uStack_68 = 0x13;
    FUN_0107199c(&local_80,&local_70,param_2);
                    /* try { // try from 0114b050 to 0114b07b has its CatchHandler @ 0114b2d8 */
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_100,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp"
                 ,0x10200000047,&local_80,0,uVar2);
    FUN_0121c4d4(&local_80);
    lVar1 = local_100[0];
    if (local_100[0] != 0) {
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = "%{}";
                    /* try { // try from 0114b0b8 to 0114b1a7 has its CatchHandler @ 0114b2f8 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      lVar1 = lVar1 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar1,&local_a0);
      local_a8 = 0x5a;
      local_b0 = 
      "ali::network::sip::layer::transport::channel::adjust_desired_local_ip_address_if_necessary";
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_0117d7a0(lVar1,&local_b0,&local_c0);
      FUN_0117dc58(lVar1,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88._0_4_ = 3;
      uStack_88._4_4_ = uStack_c4;
      local_80 = (undefined *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = "%{}";
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      lVar1 = local_100[0] + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar1,&local_a0);
      local_a8 = 0x25;
      local_b0 = "\nIgnoring desired local IPv4 address.";
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_0117d7a0(lVar1,&local_b0,&local_c0);
      FUN_0117dc58(lVar1,&local_d0);
      local_80 = &DAT_0029b1fb;
      local_90 = "It is not compatible with the current remote address.";
      uStack_88 = CONCAT44(uStack_88._4_4_,0x35);
      local_70 = "Reason";
      uStack_68 = 6;
      uStack_78._0_4_ = 3;
                    /* try { // try from 0114b1dc to 0114b1ef has its CatchHandler @ 0114b2c8 */
      uVar2 = FUN_008e22fc(local_100,&local_70,&local_80,&local_90);
      local_80 = &DAT_0029b1fb;
      uStack_78._0_4_ = 3;
      uStack_68 = 0x15;
      local_70 = "Desired Local Address";
                    /* try { // try from 0114b20c to 0114b21b has its CatchHandler @ 0114b2c4 */
      uVar2 = FUN_00a00e08(uVar2,&local_70,&local_80,param_3);
      local_80 = &DAT_0029b1fb;
      uStack_68 = 0xe;
      local_70 = "Remote Address";
      uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 0114b23c to 0114b24b has its CatchHandler @ 0114b2c0 */
      FUN_00a00e08(uVar2,&local_70,&local_80,param_2 + 0x110);
    }
    FUN_0109275c(local_100);
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,param_3);
  uVar6 = *(undefined8 *)(param_3 + 0x18);
  uVar5 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x1e);
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  param_1[3] = uVar6;
  param_1[2] = uVar5;
  *(undefined8 *)((long)param_1 + 0x1e) = uVar2;
  *(undefined4 *)(param_1 + 6) = 0;
  FUN_0121c688(param_1 + 5,param_3 + 0x28);
  return;
}

