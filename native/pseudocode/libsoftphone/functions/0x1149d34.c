// rea decompile_all
// name: FUN_01149d34
// address: 0x1149d34
// body: available
// range: 0x1149d34-0x114a317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01149d34(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 *local_110 [6];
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
  undefined *local_88;
  undefined8 uStack_80;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  local_88 = (undefined *)((long)&uStack_80 + 4);
  pcVar9 = *(char **)(param_1[5] + 0x160);
  uStack_70 = *(undefined4 *)(param_1[5] + 0x168);
  uStack_80 = 0;
  local_78 = "";
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar9;
  }
                    /* try { // try from 01149d88 to 01149db7 has its CatchHandler @ 0114a348 */
  FUN_0121d03c(&local_88,&local_78);
  uStack_70 = 0x13;
  local_78 = "SipTransportChannel";
  FUN_0107199c(&local_88,&local_78,param_1);
                    /* try { // try from 01149db8 to 01149de3 has its CatchHandler @ 0114a344 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x15000000047,&local_88,0,uVar2);
  FUN_0121c4d4(&local_88);
  puVar10 = local_110[0];
  if (local_110[0] != (undefined8 *)0x0) {
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 01149e38 to 01149e93 has its CatchHandler @ 0114a360 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    puVar10 = puVar10 + 8;
    local_b0 = local_78;
    FUN_0117db64(puVar10,&local_b0);
    local_c0 = "ali::network::sip::layer::transport::channel::try_send";
    local_b8 = 0x36;
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(puVar10,&local_c0,&local_d0);
    FUN_0117dc58(puVar10,&local_e0);
    local_120 = "Destination";
    local_130 = "%{} [%{}]";
    local_118 = 0xb;
    local_128 = 9;
    local_a0 = (undefined *)((long)&uStack_98 + 4);
    uVar2 = *(undefined8 *)param_1[6];
    uStack_98 = 0;
                    /* try { // try from 01149ec4 to 01149ecb has its CatchHandler @ 0114a32c */
    FUN_0113be98(((undefined8 *)param_1[6])[2],&local_a0);
                    /* try { // try from 01149ecc to 01149ee3 has its CatchHandler @ 0114a328 */
    uVar2 = FUN_01149b20(local_110,&local_120,&local_130,uVar2,&local_a0);
    local_88 = &DAT_0029b1fb;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,(int)param_1[8]);
    local_78 = "Entry Message Queue Size";
    uStack_70 = 0x18;
    uStack_80 = CONCAT44(uStack_80._4_4_,3);
                    /* try { // try from 01149f0c to 01149f1b has its CatchHandler @ 0114a324 */
    FUN_008e24ac(uVar2,&local_78,&local_88,&local_b0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(local_110);
  iVar1 = (int)param_1[8];
  while ((iVar1 != 0 &&
         (uVar3 = (**(code **)(*param_1 + 0x10))
                            (param_1,*(undefined8 *)(param_1[7] + (long)(iVar1 + -1) * 8)),
         (uVar3 & 1) != 0))) {
    lVar6 = (long)(int)param_1[8] + -1;
    puVar10 = *(undefined8 **)(param_1[7] + lVar6 * 8);
    *(int *)(param_1 + 8) = (int)lVar6;
    *(undefined4 *)((long)param_1 + 0x4c) = 0;
    local_110[0] = puVar10;
                    /* try { // try from 01149fb8 to 01149fc3 has its CatchHandler @ 0114a380 */
    FUN_0114b930(param_1,puVar10);
    lVar6 = *(long *)param_1[6];
    if ((((*(short *)(lVar6 + 0x14) == 0) &&
         ((((*(short *)(lVar6 + 0x16) == 0 && (*(short *)(lVar6 + 0x18) == 0)) &&
           (*(short *)(lVar6 + 0x1a) == 0)) &&
          ((*(short *)(lVar6 + 0x1c) == 0 && (*(short *)(lVar6 + 0x1e) == 0)))))) &&
        (*(short *)(lVar6 + 0x20) == 0)) && (*(short *)(lVar6 + 0x22) == 0)) {
                    /* try { // try from 0114a05c to 0114a06b has its CatchHandler @ 0114a37c */
      plVar4 = (long *)FUN_01159554(*(long *)(param_1[5] + 0x1c0) + 0x10,lVar6 + 0x10);
    }
    else {
      plVar4 = (long *)FUN_01159350(*(long *)(param_1[5] + 0x1c0) + 0x20);
    }
                    /* try { // try from 0114a070 to 0114a073 has its CatchHandler @ 0114a378 */
    lVar5 = FUN_01236a90();
    lVar6 = (lVar5 - DAT_0149a2c8) / 1000000000;
    lVar6 = lVar6 * 1000 +
            (long)(((int)(lVar5 - DAT_0149a2c8) + (int)lVar6 * -1000000000) / 1000000);
    *plVar4 = lVar6;
    piVar7 = (int *)*puVar10;
    if ((piVar7[-1] == 7) && (*piVar7 == 0x75716552 && *(int *)((long)piVar7 + 3) == 0x74736575)) {
      local_150 = "method";
      local_148 = 6;
                    /* try { // try from 0114a0e8 to 0114a11f has its CatchHandler @ 0114a374 */
      lVar5 = FUN_008ad5b4(puVar10 + 4,&local_150);
      puVar8 = *(undefined4 **)(lVar5 + 8);
      local_140 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_140 = puVar8;
      }
      local_138 = puVar8[-1];
      FUN_01108468(plVar4 + 0x19,lVar6,&local_140);
    }
    FUN_0122c6f4(puVar10);
    operator_delete(puVar10);
    iVar1 = (int)param_1[8];
  }
  local_88 = (undefined *)((long)&uStack_80 + 4);
  pcVar9 = *(char **)(param_1[5] + 0x160);
  uStack_70 = *(undefined4 *)(param_1[5] + 0x168);
  uStack_80 = 0;
  local_78 = "";
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar9;
  }
                    /* try { // try from 0114a154 to 0114a183 has its CatchHandler @ 0114a340 */
  FUN_0121d03c(&local_88,&local_78);
  uStack_70 = 0x13;
  local_78 = "SipTransportChannel";
  FUN_0107199c(&local_88,&local_78,param_1);
                    /* try { // try from 0114a184 to 0114a1b7 has its CatchHandler @ 0114a33c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x17400000047,&local_88,0,uVar2);
  FUN_0121c4d4(&local_88);
  puVar10 = local_110[0];
  if (local_110[0] != (undefined8 *)0x0) {
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 0114a204 to 0114a25f has its CatchHandler @ 0114a35c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    puVar10 = puVar10 + 8;
    local_b0 = local_78;
    FUN_0117db64(puVar10,&local_b0);
    local_c0 = "ali::network::sip::layer::transport::channel::try_send";
    local_b8 = 0x36;
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(puVar10,&local_c0,&local_d0);
    FUN_0117dc58(puVar10,&local_e0);
    local_160 = "Destination";
    local_170 = "%{} [%{}]";
    local_158 = 0xb;
    local_168 = 9;
    local_a0 = (undefined *)((long)&uStack_98 + 4);
    uVar2 = *(undefined8 *)param_1[6];
    uStack_98 = 0;
                    /* try { // try from 0114a290 to 0114a297 has its CatchHandler @ 0114a320 */
    FUN_0113be98(((undefined8 *)param_1[6])[2],&local_a0);
                    /* try { // try from 0114a298 to 0114a2af has its CatchHandler @ 0114a31c */
    uVar2 = FUN_01149b20(local_110,&local_160,&local_170,uVar2,&local_a0);
    local_88 = &DAT_0029b1fb;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,(int)param_1[8]);
    local_78 = "Exit Message Queue Size";
    uStack_70 = 0x17;
    uStack_80 = CONCAT44(uStack_80._4_4_,3);
                    /* try { // try from 0114a2d8 to 0114a2e7 has its CatchHandler @ 0114a318 */
    FUN_008e24ac(uVar2,&local_78,&local_88,&local_b0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(local_110);
  return;
}

