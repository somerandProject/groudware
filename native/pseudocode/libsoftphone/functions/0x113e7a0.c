// rea decompile_all
// name: FUN_0113e7a0
// address: 0x113e7a0
// body: available
// range: 0x113e7a0-0x113ebcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113e7a0(undefined8 *param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined1 auStack_160 [16];
  undefined8 local_150;
  undefined6 uStack_148;
  undefined2 uStack_142;
  undefined6 uStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined6 uStack_108;
  undefined2 uStack_102;
  undefined6 uStack_100;
  undefined1 auStack_f8 [16];
  long local_e8;
  long *local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  ulong local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
               0x3950000003f,param_2 + 0x160,0,uVar2);
  plVar3 = local_e0[0];
  if (local_e0[0] != (long *)0x0) {
    local_50 = 0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 0113e828 to 0113e917 has its CatchHandler @ 0113ec68 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    plVar3 = plVar3 + 8;
    local_80 = local_50;
    FUN_0117db64(plVar3,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x33;
    local_90 = "ali::network::sip::layer::transport::create_channel";
    local_a0 = local_60;
    FUN_0117d7a0(plVar3,&local_90,&local_a0);
    FUN_0117dc58(plVar3,&local_b0);
    plVar3 = local_e0[0];
    local_b0 = &DAT_0029b1fb;
    local_50 = 0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    plVar3 = plVar3 + 8;
    local_80 = local_50;
    FUN_0117db64(plVar3,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1a;
    local_90 = "\nInitiating a new channel.";
    local_a0 = local_60;
    FUN_0117d7a0(plVar3,&local_90,&local_a0);
    FUN_0117dc58(plVar3,&local_b0);
  }
  FUN_0109275c(local_e0);
  lVar4 = *param_3;
  *param_1 = 0;
  plVar5 = *(long **)(*(long *)(lVar4 + 0x10) + 0x10);
  iVar1 = *(int *)(*(long *)(lVar4 + 0x10) + 0x18);
  plVar3 = (long *)&DAT_002bc31a;
  if (plVar5 != (long *)0x0) {
    plVar3 = plVar5;
  }
  if (iVar1 == 3) {
    if ((short)*plVar3 == 0x6475 && *(char *)((long)plVar3 + 2) == 'p') {
      uVar2 = *(undefined8 *)(param_2 + 0x170);
      *param_3 = 0;
                    /* try { // try from 0113e9f4 to 0113ea07 has its CatchHandler @ 0113ebec */
      local_e8 = lVar4;
      FUN_0121c350(auStack_120,param_2 + 0x1c8,0,0x7fffffff);
      local_110 = *(undefined8 *)(param_2 + 0x1d8);
      uStack_108 = (undefined6)*(undefined8 *)(param_2 + 0x1e0);
      uStack_102 = (undefined2)*(undefined8 *)(param_2 + 0x1e6);
      uStack_100 = (undefined6)((ulong)*(undefined8 *)(param_2 + 0x1e6) >> 0x10);
                    /* try { // try from 0113ea28 to 0113ea37 has its CatchHandler @ 0113ebdc */
      FUN_0121c350(auStack_f8,param_2 + 0x1f0,0,0x7fffffff);
                    /* try { // try from 0113ea38 to 0113ea53 has its CatchHandler @ 0113ebcc */
      FUN_01152170(local_e0,param_2,uVar2,&local_e8,auStack_120,0);
      plVar5 = local_e0[0];
      *param_1 = local_e0[0];
      local_e0[0] = (long *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_f8);
      FUN_0121c4d4(auStack_120);
      plVar3 = &local_e8;
      goto LAB_0113eb10;
    }
    *param_3 = 0;
    if ((short)*plVar3 != 0x6374 || *(char *)((long)plVar3 + 2) != 'p') {
      if ((short)*plVar3 != 0x6c74 || *(char *)((long)plVar3 + 2) != 's') goto LAB_0113e9dc;
      goto LAB_0113ea7c;
    }
    uVar6 = 2;
  }
  else {
    *param_3 = 0;
    if ((iVar1 == 8) && (*plVar3 == 0x3a7069732b736c74)) {
LAB_0113ea7c:
      uVar6 = 3;
    }
    else {
LAB_0113e9dc:
      uVar6 = 0;
    }
  }
                    /* try { // try from 0113ea8c to 0113ea9f has its CatchHandler @ 0113ec2c */
  local_128 = lVar4;
  FUN_0121c350(auStack_160,param_2 + 0x1c8,0,0x7fffffff);
  local_150 = *(undefined8 *)(param_2 + 0x1d8);
  uStack_148 = (undefined6)*(undefined8 *)(param_2 + 0x1e0);
  uStack_142 = (undefined2)*(undefined8 *)(param_2 + 0x1e6);
  uStack_140 = (undefined6)((ulong)*(undefined8 *)(param_2 + 0x1e6) >> 0x10);
                    /* try { // try from 0113eac0 to 0113eacf has its CatchHandler @ 0113ec1c */
  uVar2 = FUN_0121c350(auStack_138,param_2 + 0x1f0,0,0x7fffffff);
  local_50 = CONCAT44(local_50._4_4_,uVar6);
  local_60 = local_60 & 0xffffffffffffff00;
                    /* try { // try from 0113ead8 to 0113eaf3 has its CatchHandler @ 0113ec0c */
  FUN_01145718(local_e0,uVar2,param_2,&local_128,&local_50,auStack_160,&local_60);
  plVar5 = local_e0[0];
  *param_1 = local_e0[0];
  FUN_0121c4d4(auStack_138);
  FUN_0121c4d4(auStack_160);
  plVar3 = &local_128;
LAB_0113eb10:
  FUN_0113ed90(plVar3);
  plVar3 = *(long **)(param_2 + 0x298);
  uStack_170 = 0;
  local_168 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  local_171 = 0;
  uStack_180 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 0113eb34 to 0113eb3b has its CatchHandler @ 0113ec00 */
    local_168 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_190);
  }
  plVar3 = (long *)plVar5[0xf];
  if (plVar3 != local_168) {
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 0113eb5c to 0113eb97 has its CatchHandler @ 0113ec3c */
      (**(code **)(*plVar3 + 0x18))(plVar3,plVar5 + 10);
      plVar5[0xf] = 0;
    }
    if (local_168 != (long *)0x0) {
      lVar4 = (**(code **)(*local_168 + 8))(local_168,plVar5 + 10);
      plVar5[0xf] = lVar4;
    }
  }
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if (local_168 != (long *)0x0) {
                    /* try { // try from 0113eba8 to 0113ebaf has its CatchHandler @ 0113ebfc */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
  }
  return;
}

