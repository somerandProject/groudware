// rea decompile_all
// name: FUN_00eb3a94
// address: 0xeb3a94
// body: available
// range: 0xeb3a94-0xeb3fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb3a94(long param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar3 = FUN_00ea052c((long *)(param_1 + 0x40));
  if (iVar3 == *(int *)(param_1 + 0x48)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar3 * 0x18 + 0x10);
  }
  lVar8 = *(long *)(param_1 + 8);
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0xe400000032,
               lVar8 + 0x80,0,uVar6);
  if (local_100 != (char *)0x0) {
    uStack_78 = *(undefined4 *)(param_2 + 1);
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_80 = (undefined4 *)*param_2;
    }
    local_70 = "Session Id";
    uStack_68 = 10;
                    /* try { // try from 00eb3b60 to 00eb3c93 has its CatchHandler @ 00eb4060 */
    FUN_009bfeac(&local_100,&local_70,&local_80);
    pcVar1 = local_100;
    local_70 = (char *)0x0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = 0;
    local_80 = (undefined4 *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    pcVar1 = pcVar1 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(pcVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x1e;
    local_b0 = "Xmpp::Jingle::acceptTheirOffer";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
    FUN_0117dc58(pcVar1,&local_d0);
    pcVar1 = local_100;
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined4 *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    pcVar1 = pcVar1 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(pcVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x1a;
    local_b0 = "\nOur answer in SDP format:";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
    FUN_0117dc58(pcVar1,&local_d0);
                    /* try { // try from 00eb3c94 to 00eb3c9f has its CatchHandler @ 00eb4038 */
    FUN_01211ea4(&local_110,param_3);
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined4 *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00eb3cc8 to 00eb3d2f has its CatchHandler @ 00eb4050 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    pcVar1 = local_100 + 0x60;
    local_a0 = local_70;
    FUN_0117db64(pcVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_b0 = "";
    if (local_110 != (char *)0x0) {
      local_b0 = local_110;
    }
    local_a8 = local_108;
    local_c0 = local_80;
    FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
    FUN_0117dc58(pcVar1,&local_d0);
    FUN_0121c4d4(&local_110);
  }
  FUN_0109275c(&local_100);
  iVar3 = FUN_00ebe974((long *)(param_1 + 0x60),param_2);
  if ((iVar3 == *(int *)(param_1 + 0x68)) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar3 * 0x18 + 0x10), lVar8 == 0)) {
    local_118 = 0x12;
    local_120 = "Session not found.";
    FUN_00e9d560(uVar10,&local_120);
  }
  else {
    local_f8 = 0xe;
    local_100 = "session-accept";
    FUN_0121c414(&local_70,&local_100);
                    /* try { // try from 00eb3d90 to 00eb3d9f has its CatchHandler @ 00eb4020 */
    FUN_00eb1b10(&local_80,lVar8,&local_70);
    FUN_0121c4d4(&local_70);
                    /* try { // try from 00eb3db8 to 00eb3e73 has its CatchHandler @ 00eb403c */
    FUN_00eb1ee4(local_80,param_3,lVar8 + 0x10,lVar8 + 0x108,0,*(undefined8 *)(param_1 + 8));
    FUN_00eb2900(lVar8 + 0x88,local_80);
    FUN_00eb3718(lVar8 + 0x88);
    FUN_0122c3d4(&local_150,local_80);
    puVar9 = (undefined8 *)(lVar8 + 0x58);
    uVar14 = *(undefined8 *)(lVar8 + 0x60);
    uVar13 = *puVar9;
    *(undefined8 *)(lVar8 + 0x60) = uStack_148;
    *puVar9 = local_150;
    uVar11 = *(undefined8 *)(lVar8 + 0x70);
    uVar10 = *(undefined8 *)(lVar8 + 0x68);
    *(undefined8 *)(lVar8 + 0x70) = local_138;
    *(undefined8 *)(lVar8 + 0x68) = local_140;
    uVar6 = *(undefined8 *)(lVar8 + 0x78);
    uVar12 = *(undefined8 *)(lVar8 + 0x80);
    *(undefined8 *)(lVar8 + 0x78) = local_130;
    *(undefined8 *)(lVar8 + 0x80) = local_128;
    local_150 = uVar13;
    uStack_148 = uVar14;
    local_140 = uVar10;
    local_138 = uVar11;
    local_130 = uVar6;
    local_128 = uVar12;
    FUN_0122c6f4(&local_150);
    FUN_00eb3800(puVar9);
    FUN_00eb2900(lVar8 + 0xb8,lVar8 + 0x108);
    FUN_00eb3718(lVar8 + 0xb8);
    FUN_0122c3d4(&local_180,puVar9);
    uVar14 = *(undefined8 *)(lVar8 + 0x110);
    uVar13 = *(undefined8 *)(lVar8 + 0x108);
    *(undefined8 *)(lVar8 + 0x110) = uStack_178;
    *(undefined8 *)(lVar8 + 0x108) = local_180;
    uVar10 = *(undefined8 *)(lVar8 + 0x118);
    *(undefined8 *)(lVar8 + 0x118) = local_170;
    uVar11 = *(undefined8 *)(lVar8 + 0x120);
    *(undefined8 *)(lVar8 + 0x120) = local_168;
    uVar6 = *(undefined8 *)(lVar8 + 0x128);
    uVar12 = *(undefined8 *)(lVar8 + 0x130);
    *(undefined8 *)(lVar8 + 0x128) = local_160;
    *(undefined8 *)(lVar8 + 0x130) = local_158;
    local_180 = uVar13;
    uStack_178 = uVar14;
    local_170 = uVar10;
    local_168 = uVar11;
    local_160 = uVar6;
    local_158 = uVar12;
    FUN_0122c6f4(&local_180);
                    /* try { // try from 00eb3edc to 00eb3efb has its CatchHandler @ 00eb4034 */
    uVar4 = FUN_00eb4074(*(undefined8 *)(param_1 + 8),lVar8,local_80,lVar8 + 0xe8);
    uVar5 = FUN_00eb4074(*(undefined8 *)(param_1 + 8),lVar8,local_80,lVar8 + 0xf8);
    if (((uVar4 | uVar5) & 1) != 0) {
      uVar10 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb3f08 to 00eb3f0f has its CatchHandler @ 00eb401c */
      plVar7 = operator_new(0x30);
                    /* try { // try from 00eb3f14 to 00eb3f1b has its CatchHandler @ 00eb400c */
      FUN_00eafa28(plVar7,0);
      *plVar7 = (long)&PTR_FUN_013e9fa8;
                    /* try { // try from 00eb3f2c to 00eb3f3b has its CatchHandler @ 00eb3fec */
      FUN_0121c350(plVar7 + 4,lVar8,0,0x7fffffff);
                    /* try { // try from 00eb3f40 to 00eb3f4b has its CatchHandler @ 00eb3fc4 */
      local_188 = plVar7;
      FUN_00e983e0(uVar10,&local_188);
      if (local_188 != (long *)0x0) {
        (**(code **)(*local_188 + 8))();
      }
      local_188 = (long *)0xffffffffffffffff;
    }
    puVar2 = local_80;
    if (local_80 != (undefined4 *)0x0) {
      FUN_0122c6f4(local_80);
      operator_delete(puVar2);
    }
  }
  return;
}

