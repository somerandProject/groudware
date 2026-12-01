// rea decompile_all
// name: FUN_01152eac
// address: 0x1152eac
// body: available
// range: 0x1152eac-0x11535ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01152eac(long param_1)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  uint *puVar7;
  long lVar8;
  undefined1 *local_1b0;
  undefined8 uStack_1a8;
  undefined **local_1a0;
  long lStack_198;
  int local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  short sStack_184;
  short sStack_182;
  undefined4 uStack_180;
  undefined2 uStack_17c;
  undefined1 uStack_17a;
  undefined1 uStack_179;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  long *local_160;
  undefined8 local_158;
  undefined1 local_150;
  undefined8 local_14c;
  undefined1 local_144;
  undefined1 auStack_140 [16];
  undefined8 local_130;
  undefined6 uStack_128;
  undefined2 uStack_122;
  undefined6 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  int local_f8;
  short sStack_f4;
  short sStack_f2;
  short sStack_f0;
  short sStack_ee;
  short sStack_ec;
  short sStack_ea;
  short sStack_e8;
  short sStack_e6;
  undefined2 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  uint *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  uint *local_70;
  undefined4 uStack_68;
  uint uStack_64;
  
  FUN_0121c350(auStack_140,param_1 + 0x168,0,0x7fffffff);
  local_130 = *(undefined8 *)(param_1 + 0x178);
  uStack_128 = (undefined6)*(undefined8 *)(param_1 + 0x180);
  uStack_122 = (undefined2)*(undefined8 *)(param_1 + 0x186);
  uStack_120 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x186) >> 0x10);
                    /* try { // try from 01152f08 to 01152f17 has its CatchHandler @ 01153690 */
  FUN_0121c350(auStack_118,param_1 + 400,0,0x7fffffff);
                    /* try { // try from 01152f18 to 01152f27 has its CatchHandler @ 01153680 */
  FUN_0114ac48(auStack_108,param_1,auStack_140);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(auStack_140);
  if ((((((local_f8 == 0) && (sStack_f4 == 0)) && (sStack_f2 == 0)) &&
       ((sStack_f0 == 0 && (sStack_ee == 0)))) &&
      ((sStack_ec == 0 && ((sStack_ea == 0 && (sStack_e8 == 0)))))) && (sStack_e6 == 0)) {
    plVar3 = *(long **)(*(long *)(param_1 + 0x158) + 0x1fbU & 0xfffffffffffffff8);
                    /* try { // try from 01152ff8 to 01153003 has its CatchHandler @ 01153614 */
    (**(code **)(*plVar3 + 0x20))(&local_1a0,plVar3,param_1 + 0x110);
    local_f8 = local_190;
    sStack_ec = sStack_184;
    sStack_ea = sStack_182;
    sStack_e8 = (short)uStack_180;
    sStack_e6 = (short)((uint)uStack_180 >> 0x10);
    sStack_f4 = (short)uStack_18c;
    sStack_f2 = (short)((uint)uStack_18c >> 0x10);
    sStack_f0 = (short)uStack_188;
    sStack_ee = (short)((uint)uStack_188 >> 0x10);
    FUN_0121c4d4(&uStack_178);
    FUN_0121c4d4(&local_1a0);
  }
  local_150 = 0;
  local_144 = 1;
  local_14c = 0x200000000002;
  plVar3 = *(long **)(*(long *)(param_1 + 0x158) + 0x10);
  uStack_178 = (undefined ***)0x0;
  uStack_180 = 0;
  uStack_17c = 0;
  uStack_17a = 0;
  uStack_179 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  local_158 = 0xb;
  lStack_198 = 0;
  local_1a0 = (undefined **)0x0;
  uStack_188 = 0;
  sStack_184 = 0;
  sStack_182 = 0;
  local_190 = 0;
  uStack_18c = 0;
                    /* try { // try from 0115305c to 01153073 has its CatchHandler @ 01153678 */
  FUN_0121c350(&local_1a0,auStack_108,0,0x7fffffff);
  uStack_188 = CONCAT22(sStack_ee,sStack_f0);
  uStack_180 = (undefined4)(CONCAT24(sStack_e6,CONCAT22(sStack_e8,sStack_ea)) >> 0x10);
  uStack_17c = uStack_e4;
  sStack_184 = sStack_ec;
  sStack_182 = sStack_ea;
  local_190 = local_f8;
  uStack_18c = (undefined4)(CONCAT26(sStack_f2,CONCAT24(sStack_f4,local_f8)) >> 0x20);
                    /* try { // try from 0115308c to 0115309f has its CatchHandler @ 01153668 */
  FUN_0121c350(&uStack_178,auStack_e0,0,0x7fffffff);
  local_1b0 = (undefined1 *)((long)&uStack_1a8 + 4);
  local_70 = &uStack_64;
  uStack_68 = 0;
  uStack_1a8 = 0;
  uStack_64 = uStack_64 & 0xffffff00;
  FUN_0121c688(&local_70,&local_1b0);
                    /* try { // try from 011530d4 to 011530eb has its CatchHandler @ 01153648 */
  (**(code **)(*plVar3 + 0x28))(&local_160,plVar3,&local_1a0,&local_158,&local_70);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_1b0);
  if (uStack_168._7_1_ == '\0') {
    FUN_0121c4d4(&uStack_178);
    FUN_0121c4d4(&local_1a0);
  }
  local_80 = (undefined *)((long)&uStack_78 + 4);
  puVar7 = *(uint **)(*(long *)(param_1 + 0x28) + 0x160);
  uStack_68 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  uStack_78 = 0;
  local_70 = &DAT_002bc31a;
  if (puVar7 != (uint *)0x0) {
    local_70 = puVar7;
  }
                    /* try { // try from 01153144 to 01153173 has its CatchHandler @ 011536a0 */
  FUN_0121d03c(&local_80,&local_70);
  uStack_68 = 0x13;
  local_70 = (uint *)0x280555;
  FUN_0107199c(&local_80,&local_70,param_1);
                    /* try { // try from 01153174 to 011531a3 has its CatchHandler @ 0115369c */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_1a0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x72c00000047,&local_80,0,uVar4);
  FUN_0121c4d4(&local_80);
  if (local_1a0 != (undefined **)0x0) {
                    /* try { // try from 011531b4 to 011532ff has its CatchHandler @ 011536b0 */
    plVar3 = (long *)FUN_01152b60(param_1,&local_1a0);
    lVar8 = *plVar3;
    local_70 = (uint *)0x0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = 0;
    local_80 = (undefined *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar8 = lVar8 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar8,&local_a0);
    local_a8 = 0x3f;
    local_b0 = "ali::network::sip::layer::transport::udp_channel2::socket_start";
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    FUN_0117d7a0(lVar8,&local_b0,&local_c0);
    FUN_0117dc58(lVar8,&local_d0);
    local_d0 = &DAT_0029b1fb;
    pcVar1 = "\nFailed to start socket.";
    if (local_160 != (long *)0x0) {
      pcVar1 = "\nStarting socket.";
    }
    uStack_c8 = 3;
    uVar6 = 0x18;
    if (local_160 != (long *)0x0) {
      uVar6 = 0x11;
    }
    uStack_88 = CONCAT44(uStack_c4,3);
    lVar8 = *plVar3;
    local_70 = (uint *)0x0;
    uStack_68 = 0;
    local_80 = (undefined *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar8 = lVar8 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar8,&local_a0);
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    local_b0 = pcVar1;
    local_a8 = uVar6;
    FUN_0117d7a0(lVar8,&local_b0,&local_c0);
    FUN_0117dc58(lVar8,&local_d0);
    local_80 = &DAT_0029b1fb;
    uStack_68 = 0x15;
    local_70 = (uint *)0x28978c;
    uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 01153320 to 01153333 has its CatchHandler @ 01153644 */
    FUN_00a00e08(plVar3,&local_70,&local_80,auStack_108);
  }
  FUN_0109275c(&local_1a0);
  if (local_160 != (long *)0x0) {
    uStack_17c = 0;
    uStack_17a = 0;
    uStack_180 = 0;
    local_1a0 = &PTR_LAB_013f53c8;
    local_190 = 0x1154aa4;
    uStack_18c = 0;
    uStack_188 = 0;
    sStack_184 = 0;
    sStack_182 = 0;
                    /* try { // try from 01153374 to 0115338b has its CatchHandler @ 01153634 */
    lStack_198 = param_1;
    uStack_178 = &local_1a0;
    FUN_01101de0(&local_70,&local_160,&LAB_010b87fc,*(long *)(param_1 + 0x28) + 0x2a0,&local_1a0);
    if (uStack_178 != (undefined ***)0x0) {
                    /* try { // try from 0115339c to 011533a3 has its CatchHandler @ 01153630 */
      (*(code *)(*uStack_178)[3])(uStack_178,&local_1a0);
    }
    puVar7 = local_70;
    plVar3 = (long *)CONCAT44(uStack_64,uStack_68);
    if (plVar3 != (long *)0x0) {
      FUN_013a0a00(1,plVar3 + 1);
      iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1);
      if (iVar2 == 1) {
                    /* try { // try from 011533d8 to 011533df has its CatchHandler @ 0115361c */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
    plVar3 = local_160;
    if (puVar7 != (uint *)0x0) {
      plVar5 = *(long **)(param_1 + 0x1a8);
      local_160 = (long *)0x0;
      *(undefined4 *)(param_1 + 0x1a0) = 1;
      *(long **)(param_1 + 0x1a8) = plVar3;
      if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 8))();
      }
                    /* try { // try from 0115343c to 01153443 has its CatchHandler @ 01153620 */
      FUN_010b5e4c(param_1 + 0x1b0,&local_70);
      if (((((local_f8 == 0) && (sStack_f4 == 0)) && (sStack_f2 == 0)) &&
          (((sStack_f0 == 0 && (sStack_ee == 0)) &&
           ((sStack_ec == 0 && ((sStack_ea == 0 && (sStack_e8 == 0)))))))) && (sStack_e6 == 0)) {
        local_80 = (undefined *)0x0;
        uStack_78 = 0;
                    /* try { // try from 011534d8 to 011534df has its CatchHandler @ 01153604 */
        lStack_198 = FUN_010ba17c(8);
        local_190 = 0x28619c;
        uStack_18c = 0;
        lVar8 = (long)&uStack_178 + 4;
        local_1a0 = (undefined **)0x8;
        uStack_188 = 0x47;
        sStack_184 = 0x74d;
        sStack_182 = 0;
        uStack_180 = (undefined4)lVar8;
        uStack_17c = (undefined2)((ulong)lVar8 >> 0x20);
        uStack_17a = (undefined1)((ulong)lVar8 >> 0x30);
        uStack_179 = (undefined1)((ulong)lVar8 >> 0x38);
        uStack_178 = (undefined ***)0x0;
                    /* try { // try from 01153504 to 01153517 has its CatchHandler @ 011535f4 */
        FUN_00d236cc(&local_80,0,0,&local_1a0);
        FUN_0121c4d4(&uStack_180);
                    /* try { // try from 01153520 to 0115352b has its CatchHandler @ 011535f0 */
        FUN_01154e3c(param_1,&local_80);
        if ((int)uStack_78 != 0) {
          iVar2 = (int)uStack_78 + -1;
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar2);
          FUN_0121c4d4(local_80 + (long)iVar2 * 0x30 + 0x20);
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar8 = (long)(int)uStack_78;
            uStack_78._4_4_ = (int)(uStack_78 >> 0x20);
            uStack_78 = CONCAT44(uStack_78._4_4_,(int)(lVar8 + -1));
            FUN_0121c4d4(local_80 + (lVar8 + -1) * 0x30 + 0x20);
          }
        }
        if (uStack_78._4_4_ != 0) {
          memset(local_80,0,(long)uStack_78._4_4_ * 0x30);
        }
        if (local_80 != (undefined *)0x0) {
          operator_delete__(local_80);
        }
      }
    }
    FUN_010b5208(&local_70);
    if (local_160 != (long *)0x0) {
      (**(code **)(*local_160 + 8))();
    }
  }
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_108);
  return;
}

