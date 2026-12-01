// rea decompile_all
// name: FUN_00eb2fa8
// address: 0xeb2fa8
// body: available
// range: 0xeb2fa8-0xeb35b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb30f0) */
/* WARNING: Removing unreachable block (ram,0x00eb3108) */

void FUN_00eb2fa8(long param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *local_198;
  long *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  void *local_e8;
  char *local_e0;
  undefined4 local_d8;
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
  
  iVar2 = FUN_00ea052c((long *)(param_1 + 0x40));
  if (iVar2 == *(int *)(param_1 + 0x48)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar2 * 0x18 + 0x10);
  }
  iVar2 = FUN_00ebe974((long *)(param_1 + 0x60),param_2);
  if ((iVar2 == *(int *)(param_1 + 0x68)) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar2 * 0x18 + 0x10), lVar8 == 0)) {
    local_d8 = 0x12;
    local_e0 = "Session not found.";
    FUN_00e9d560(uVar10,&local_e0);
  }
  else {
    local_110 = 0xe;
    local_118 = "session-accept";
    FUN_0121c414(&local_70,&local_118);
                    /* try { // try from 00eb3054 to 00eb3063 has its CatchHandler @ 00eb36cc */
    FUN_00eb1b10(&local_e8,lVar8,&local_70);
    FUN_0121c4d4(&local_70);
    pvVar11 = local_e8;
                    /* try { // try from 00eb307c to 00eb3083 has its CatchHandler @ 00eb36c8 */
    FUN_00e9548c(&local_70,*(long *)(param_1 + 8) + 0x4e0,*(long *)(param_1 + 8) + 0x500);
                    /* try { // try from 00eb3084 to 00eb308b has its CatchHandler @ 00eb36b8 */
    uVar10 = FUN_0121b69c(&local_70);
    local_110 = 9;
    local_118 = "responder";
                    /* try { // try from 00eb30a8 to 00eb30af has its CatchHandler @ 00eb3688 */
    lVar3 = FUN_008ad5b4((long)pvVar11 + 0x20,&local_118);
    lVar6 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar10;
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar11 = (void *)(lVar6 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar2 == 1) {
        operator_delete__(pvVar11);
      }
    }
    FUN_0121c4d4(&local_70);
                    /* try { // try from 00eb312c to 00eb3137 has its CatchHandler @ 00eb3704 */
    FUN_00eb1ee4(local_e8,param_3,lVar8 + 0x10,lVar8 + 0x108,0,*(undefined8 *)(param_1 + 8));
    lVar3 = *(long *)(param_1 + 8);
                    /* try { // try from 00eb313c to 00eb3167 has its CatchHandler @ 00eb36e0 */
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_118,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0xa800000032,
                 lVar3 + 0x80,0,uVar10);
    if (local_118 != (char *)0x0) {
      uStack_78 = *(undefined4 *)(param_2 + 1);
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_80 = (undefined4 *)*param_2;
      }
      local_70 = "Session Id";
      uStack_68 = 10;
                    /* try { // try from 00eb31a4 to 00eb32d7 has its CatchHandler @ 00eb36f4 */
      FUN_009bfeac(&local_118,&local_70,&local_80);
      pcVar1 = local_118;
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
      local_a8 = 0x1b;
      local_b0 = "Xmpp::Jingle::sessionAccept";
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
      pcVar1 = local_118;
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
                    /* try { // try from 00eb32d8 to 00eb32e3 has its CatchHandler @ 00eb3610 */
      FUN_01211ea4(&local_128,param_3);
      pcVar1 = local_118;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined4 *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00eb330c to 00eb3373 has its CatchHandler @ 00eb36e4 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      pcVar1 = pcVar1 + 0x60;
      local_a0 = local_70;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_b0 = "";
      if (local_128 != (char *)0x0) {
        local_b0 = local_128;
      }
      local_a8 = local_120;
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
      FUN_0121c4d4(&local_128);
    }
    FUN_0109275c(&local_118);
                    /* try { // try from 00eb338c to 00eb3417 has its CatchHandler @ 00eb3704 */
    FUN_00eb2900(lVar8 + 0x88,local_e8);
    FUN_00eb3718(lVar8 + 0x88);
    FUN_0122c3d4(&local_158,local_e8);
    puVar9 = (undefined8 *)(lVar8 + 0x58);
    uVar15 = *(undefined8 *)(lVar8 + 0x60);
    uVar14 = *puVar9;
    *(undefined8 *)(lVar8 + 0x60) = uStack_150;
    *puVar9 = local_158;
    uVar12 = *(undefined8 *)(lVar8 + 0x70);
    uVar10 = *(undefined8 *)(lVar8 + 0x68);
    *(undefined8 *)(lVar8 + 0x70) = local_140;
    *(undefined8 *)(lVar8 + 0x68) = local_148;
    uVar7 = *(undefined8 *)(lVar8 + 0x78);
    uVar13 = *(undefined8 *)(lVar8 + 0x80);
    *(undefined8 *)(lVar8 + 0x78) = local_138;
    *(undefined8 *)(lVar8 + 0x80) = local_130;
    local_158 = uVar14;
    uStack_150 = uVar15;
    local_148 = uVar10;
    local_140 = uVar12;
    local_138 = uVar7;
    local_130 = uVar13;
    FUN_0122c6f4(&local_158);
    FUN_00eb3800(puVar9);
    FUN_0122c3d4(&local_188,puVar9);
    uVar15 = *(undefined8 *)(lVar8 + 0x110);
    uVar14 = *(undefined8 *)(lVar8 + 0x108);
    *(undefined8 *)(lVar8 + 0x110) = uStack_180;
    *(undefined8 *)(lVar8 + 0x108) = local_188;
    uVar10 = *(undefined8 *)(lVar8 + 0x118);
    *(undefined8 *)(lVar8 + 0x118) = local_178;
    uVar12 = *(undefined8 *)(lVar8 + 0x120);
    *(undefined8 *)(lVar8 + 0x120) = local_170;
    uVar7 = *(undefined8 *)(lVar8 + 0x128);
    uVar13 = *(undefined8 *)(lVar8 + 0x130);
    *(undefined8 *)(lVar8 + 0x128) = local_168;
    *(undefined8 *)(lVar8 + 0x130) = local_160;
    local_188 = uVar14;
    uStack_180 = uVar15;
    local_178 = uVar10;
    local_170 = uVar12;
    local_168 = uVar7;
    local_160 = uVar13;
    FUN_0122c6f4(&local_188);
                    /* try { // try from 00eb3478 to 00eb347b has its CatchHandler @ 00eb3684 */
    uVar4 = FUN_00eb2d1c(local_e8);
    uVar10 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb3484 to 00eb348b has its CatchHandler @ 00eb3680 */
    plVar5 = operator_new(0x38);
    pvVar11 = local_e8;
    local_e8 = (void *)0x0;
                    /* try { // try from 00eb3498 to 00eb349f has its CatchHandler @ 00eb365c */
    FUN_00eafa28(plVar5,0);
    *plVar5 = (long)&PTR_FUN_013e9f48;
                    /* try { // try from 00eb34b0 to 00eb34bf has its CatchHandler @ 00eb363c */
    FUN_0121c350(plVar5 + 4,param_2,0,0x7fffffff);
    plVar5[6] = (long)pvVar11;
                    /* try { // try from 00eb34c8 to 00eb34d3 has its CatchHandler @ 00eb3614 */
    local_190 = plVar5;
    FUN_00e983e0(uVar10,&local_190);
    if (local_190 != (long *)0x0) {
      (**(code **)(*local_190 + 8))();
    }
    local_190 = (long *)0xffffffffffffffff;
    if ((uVar4 & 1) != 0) {
      uVar10 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb34f8 to 00eb34ff has its CatchHandler @ 00eb360c */
      plVar5 = operator_new(0x30);
                    /* try { // try from 00eb3504 to 00eb350b has its CatchHandler @ 00eb35fc */
      FUN_00eafa28(plVar5,0);
      *plVar5 = (long)&PTR_FUN_013e9fa8;
                    /* try { // try from 00eb351c to 00eb352b has its CatchHandler @ 00eb35dc */
      FUN_0121c350(plVar5 + 4,param_2,0,0x7fffffff);
                    /* try { // try from 00eb3530 to 00eb353b has its CatchHandler @ 00eb35b4 */
      local_198 = plVar5;
      FUN_00e983e0(uVar10,&local_198);
      if (local_198 != (long *)0x0) {
        (**(code **)(*local_198 + 8))();
      }
      local_198 = (long *)0xffffffffffffffff;
    }
    pvVar11 = local_e8;
    if (local_e8 != (void *)0x0) {
      FUN_0122c6f4(local_e8);
      operator_delete(pvVar11);
    }
  }
  return;
}

