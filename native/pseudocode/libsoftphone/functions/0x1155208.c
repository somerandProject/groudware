// rea decompile_all
// name: FUN_01155208
// address: 0x1155208
// body: available
// range: 0x1155208-0x115576f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01155208(long param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  void *__s;
  int iVar10;
  size_t __n;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  void *local_188;
  undefined8 local_180;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  undefined8 uStack_119;
  char local_111;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_fc;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  int local_e4;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  lVar4 = FUN_01236a90();
  local_fc = 0;
  local_ec = 0;
  uStack_e8 = 0;
  local_108 = 0x100000000;
  local_f4 = 0;
  uStack_f0 = 0;
  local_100 = 0x42a41221;
  local_e4 = 0;
  do {
    uStack_119 = 0;
    uStack_120 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_121 = 0;
    uStack_130 = 0;
    uStack_148 = 0;
    local_150 = 0;
    local_111 = '\x01';
                    /* try { // try from 011552b8 to 011552c3 has its CatchHandler @ 011557a0 */
    FUN_0121cf68(param_1 + 0x1f8,*(undefined4 *)(param_1 + 0x398),0);
    plVar5 = *(long **)(param_1 + 0x1a8);
    if (plVar5 == (long *)0x0) {
      uVar6 = 0x100000000;
    }
    else {
      local_188 = *(void **)(param_1 + 0x1f8);
      local_180 = CONCAT44(local_180._4_4_,*(undefined4 *)(param_1 + 0x200));
                    /* try { // try from 011552e4 to 0115537f has its CatchHandler @ 011557c0 */
      uVar6 = (**(code **)(*plVar5 + 0x18))(plVar5,&local_188,&local_150);
    }
    iVar3 = *(int *)(param_1 + 0x398);
    iVar10 = (int)uVar6;
    if (((iVar3 == iVar10) || (iVar10 = iVar3, uVar6 >> 0x20 == 3)) && (iVar10 < 0x2000)) {
      iVar10 = iVar3;
      if (iVar3 < 0) {
        iVar10 = iVar3 + 1;
      }
      iVar10 = iVar10 >> 1;
      if (iVar10 < 2) {
        iVar10 = 1;
      }
      iVar10 = iVar10 + iVar3;
      if (0x1fff < iVar10) {
        iVar10 = 0x2000;
      }
      *(int *)(param_1 + 0x398) = iVar10;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x78);
    local_158 = uVar6;
    if (puVar7 != (undefined8 *)0x0) {
      (**(code **)*puVar7)(puVar7,0);
      uVar6 = local_158 & 0xffffffff;
    }
    FUN_0121cf68(param_1 + 0x1f8,uVar6 & 0xffffffff,0);
    puVar7 = &local_150;
    if (local_111 != '\0') {
      puVar7 = (undefined8 *)0x0;
    }
    bVar2 = local_158._4_4_ != 0;
    if (bVar2 || puVar7 == (undefined8 *)0x0) {
      if (local_158._4_4_ != 2) {
        pcVar11 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
        uStack_78 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
        local_80 = "";
        if (pcVar11 != (char *)0x0) {
          local_80 = pcVar11;
        }
        uStack_88 = 0;
                    /* try { // try from 01155480 to 011554af has its CatchHandler @ 01155780 */
        local_90 = (undefined *)((long)&uStack_88 + 4);
        FUN_0121d03c(&local_90,&local_80);
        local_80 = "SipTransportChannel";
        uStack_78 = 0x13;
        FUN_0107199c(&local_90,&local_80,param_1);
                    /* try { // try from 011554b0 to 011554db has its CatchHandler @ 0115577c */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_188,
                     "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                     0x7ca00000047,&local_90,0,uVar8);
        FUN_0121c4d4(&local_90);
        if (local_188 != (void *)0x0) {
                    /* try { // try from 011554ec to 0115560f has its CatchHandler @ 011557a4 */
          plVar5 = (long *)FUN_01152b60(param_1,&local_188);
          local_e0 = &DAT_0029b1fb;
          uStack_d8 = 3;
          lVar12 = *plVar5;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          local_90 = (undefined *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar12 = lVar12 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = uStack_88;
          local_d0 = local_90;
          local_c0 = "ali::network::sip::layer::transport::udp_channel2::socket_read";
          local_b8 = 0x3e;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          local_e0 = &DAT_0029b1fb;
          lVar12 = *plVar5;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          local_90 = (undefined *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar12 = lVar12 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = uStack_88;
          local_d0 = local_90;
          local_c0 = "\nSocket read failed.";
          local_b8 = 0x14;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
                    /* try { // try from 01155610 to 01155653 has its CatchHandler @ 01155778 */
          FUN_01102200(&local_a0,(ulong)&local_158 | 4);
          local_90 = &DAT_0029b1fb;
          uStack_88._0_4_ = 3;
          local_80 = "Error Code";
          uStack_78 = 10;
          uVar8 = FUN_008bcf9c(plVar5,&local_80,&local_90,&local_a0);
          local_90 = &DAT_0029b1fb;
          uStack_88._0_4_ = 3;
          local_80 = "Read Size";
          uStack_78 = 9;
                    /* try { // try from 01155670 to 0115567f has its CatchHandler @ 01155774 */
          uVar8 = FUN_008e24ac(uVar8,&local_80,&local_90,&local_158);
          local_90 = &DAT_0029b1fb;
          uStack_88 = CONCAT44(uStack_88._4_4_,3);
          local_80 = "Remote Address";
          uStack_78 = 0xe;
                    /* try { // try from 011556a0 to 011556af has its CatchHandler @ 01155770 */
          FUN_00dc744c(uVar8,&local_80,&local_90,&local_150);
        }
        FUN_0109275c(&local_188);
      }
    }
    else {
                    /* try { // try from 011553ac to 011553f7 has its CatchHandler @ 011557bc */
      FUN_0121cbc8(param_1 + 0x1c0,puVar7,0,0x7fffffff);
      uVar13 = puVar7[3];
      uVar8 = puVar7[2];
      *(undefined8 *)(param_1 + 0x1de) = *(undefined8 *)((long)puVar7 + 0x1e);
      *(undefined8 *)(param_1 + 0x1d8) = uVar13;
      *(undefined8 *)(param_1 + 0x1d0) = uVar8;
      FUN_0121cbc8(param_1 + 0x1e8,puVar7 + 5,0,0x7fffffff);
      *(undefined4 *)(param_1 + 0x90) = 0;
      FUN_011557dc(param_1,0,param_1 + 0x1c0);
      local_188 = (void *)0x0;
      local_180 = 0;
                    /* try { // try from 01155404 to 0115540f has its CatchHandler @ 01155790 */
      uVar6 = FUN_01166f38(&local_108,&local_188,*(undefined8 *)(param_1 + 0x1f8),
                           *(undefined4 *)(param_1 + 0x200));
      uVar1 = local_180._4_4_;
      __n = (size_t)(int)local_180._4_4_;
      local_180 = (ulong)local_180._4_4_ << 0x20;
      if (uVar1 != 0) {
        memset(local_188,0,__n);
      }
      if (local_188 != (void *)0x0) {
        operator_delete__(local_188);
      }
      if ((uVar6 & 1) == 0) {
                    /* try { // try from 011556bc to 011556c3 has its CatchHandler @ 011557bc */
        FUN_01156de0(param_1);
      }
      else {
                    /* try { // try from 0115543c to 01155447 has its CatchHandler @ 011557bc */
        FUN_01155fd8(param_1,&local_108);
      }
    }
    if (local_111 == '\0') {
      FUN_0121c4d4(&uStack_128);
      FUN_0121c4d4(&local_150);
    }
    if (bVar2 || puVar7 == (undefined8 *)0x0) break;
                    /* try { // try from 011556e0 to 01155723 has its CatchHandler @ 011557b4 */
    lVar9 = FUN_01236a90();
    lVar12 = (lVar9 - lVar4) / 1000000000;
    iVar3 = FUN_0121ffbc(lVar12 * 1000 +
                         (long)(((int)(lVar9 - lVar4) + (int)lVar12 * -1000000000) / 1000000));
  } while (iVar3 < 0x32);
  uStack_e8 = 0;
  __s = (void *)CONCAT44(local_ec,uStack_f0);
  if (local_e4 != 0) {
    memset(__s,0,(long)local_e4);
    __s = (void *)CONCAT44(local_ec,uStack_f0);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  return;
}

