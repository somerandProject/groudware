// rea decompile_all
// name: FUN_00ebba2c
// address: 0xebba2c
// body: available
// range: 0xebba2c-0xebc40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebba2c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  bool bVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_1a0;
  long *local_198;
  long local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  void *local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  long local_118 [6];
  long *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  iVar2 = *(int *)(param_2 + 0x2d);
  *(int *)(param_2 + 0x2d) = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    puVar1 = param_2 + 0x21;
    *(undefined4 *)(param_2 + 4) = 0;
    FUN_00ebcca8(puVar1);
    FUN_00eb2900(puVar1,param_2 + 0x27);
    plVar3 = operator_new(0x140);
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    *plVar3 = (long)plVar3 + 0xc;
    plVar3[2] = (long)plVar3 + 0x1c;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[4] = (long)plVar3 + 0x2c;
    plVar3[6] = (long)plVar3 + 0x3c;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[8] = (long)plVar3 + 0x4c;
    plVar3[10] = (long)plVar3 + 0x5c;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    plVar3[0xc] = (long)plVar3 + 0x6c;
    plVar3[0xe] = (long)plVar3 + 0x7c;
    plVar3[0x11] = 0;
    plVar3[0x10] = 0;
    plVar3[0x13] = 0;
    plVar3[0x12] = 0;
    plVar3[0x13] = 0;
    plVar3[0x12] = 0;
    plVar3[0x15] = 0;
    plVar3[0x14] = 0;
    plVar3[0x13] = (long)plVar3 + 0xa4;
    plVar3[0x14] = 0;
    plVar3[0x15] = (long)plVar3 + 0xb4;
    plVar3[0x19] = 0;
    plVar3[0x18] = 0;
    plVar3[0x1b] = 0;
    plVar3[0x1a] = 0;
    plVar3[0x1a] = (long)plVar3 + 0xdc;
    plVar3[0x1d] = 0;
    plVar3[0x1c] = 0;
    plVar3[0x1f] = 0;
    plVar3[0x1e] = 0;
    plVar3[0x1c] = (long)plVar3 + 0xec;
    plVar3[0x17] = 0;
    plVar3[0x16] = 0;
    plVar3[0x21] = 0;
    plVar3[0x20] = 0;
    plVar3[0x23] = 0;
    plVar3[0x22] = 0;
    plVar3[0x11] = 0;
    plVar3[0x10] = 0;
    plVar3[0x17] = 0;
    plVar3[0x18] = 0;
    *(undefined1 *)(plVar3 + 0x19) = 0;
    plVar3[0x1e] = 0;
    plVar3[0x1f] = 0;
    *(undefined4 *)(plVar3 + 0x20) = 0;
    *(undefined4 *)(plVar3 + 0x23) = 0;
    plVar3[0x21] = 0;
    plVar3[0x22] = 0;
    plVar3[0x25] = 0;
    plVar3[0x24] = 0;
    plVar3[0x27] = 0;
    plVar3[0x26] = 0;
    local_e8 = plVar3;
                    /* try { // try from 00ebbb40 to 00ebbb4b has its CatchHandler @ 00ebc45c */
    iVar2 = FUN_00ea052c((long *)(param_1 + 0x40),param_2);
    if ((iVar2 == *(int *)(param_1 + 0x48)) ||
       (local_1a0 = *(long *)(*(long *)(param_1 + 0x40) + (long)iVar2 * 0x18 + 0x10), local_1a0 == 0
       )) {
      local_1a0 = 0;
      uVar9 = 0xf;
      bVar10 = true;
      pcVar11 = "Call not found.";
    }
    else if (*(int *)(local_1a0 + 0x18) == 2) {
                    /* try { // try from 00ebbb80 to 00ebbb8b has its CatchHandler @ 00ebc434 */
      uVar4 = FUN_00ebec50(plVar3,puVar1);
      if ((uVar4 & 1) != 0) {
        lVar8 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebbb94 to 00ebbbbf has its CatchHandler @ 00ebc42c */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0xa1500000032,
                     lVar8 + 0x80,0,uVar5);
        if (local_118[0] != 0) {
          uStack_88 = *(undefined4 *)(param_2 + 1);
          local_80 = "Session Id";
          uStack_78 = 10;
          local_90 = &DAT_002bc31a;
          if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
            local_90 = (undefined4 *)*param_2;
          }
                    /* try { // try from 00ebbc04 to 00ebbd2b has its CatchHandler @ 00ebc450 */
          FUN_009bfeac(local_118,&local_80,&local_90);
          lVar8 = local_118[0];
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined4 *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar8 = lVar8 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x21;
          local_c0 = "Xmpp::Jingle::finishOurOfferPhase";
          local_d0 = local_90;
          FUN_0117d7a0(lVar8,&local_c0,&local_d0);
          FUN_0117dc58(lVar8,&local_e0);
          lVar8 = local_118[0];
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined4 *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar8 = lVar8 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x30;
          local_c0 = "\nAll phases of our offer finished. Their answer:";
          local_d0 = local_90;
          FUN_0117d7a0(lVar8,&local_c0,&local_d0);
          FUN_0117dc58(lVar8,&local_e0);
                    /* try { // try from 00ebbd2c to 00ebbd3f has its CatchHandler @ 00ebc410 */
          FUN_0122cb4c(&local_148,puVar1,2,0);
          lVar8 = local_118[0];
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined4 *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00ebbd68 to 00ebbdcf has its CatchHandler @ 00ebc440 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar8 = lVar8 + 0x60;
          local_b0 = local_80;
          FUN_0117db64(lVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_c0 = "";
          if (local_148 != (char *)0x0) {
            local_c0 = local_148;
          }
          local_b8 = local_140;
          local_d0 = local_90;
          FUN_0117d7a0(lVar8,&local_c0,&local_d0);
          FUN_0117dc58(lVar8,&local_e0);
          FUN_0121c4d4(&local_148);
        }
        FUN_0109275c(local_118);
        lVar8 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebbde4 to 00ebbe0f has its CatchHandler @ 00ebc424 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0xa1c00000032,
                     lVar8 + 0x80,0,uVar5);
        if (local_118[0] != 0) {
          uStack_88 = *(undefined4 *)(param_2 + 1);
          local_80 = "Session Id";
          uStack_78 = 10;
          local_90 = &DAT_002bc31a;
          if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
            local_90 = (undefined4 *)*param_2;
          }
                    /* try { // try from 00ebbe3c to 00ebbf63 has its CatchHandler @ 00ebc44c */
          FUN_009bfeac(local_118,&local_80,&local_90);
          lVar8 = local_118[0];
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined4 *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar8 = lVar8 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x21;
          local_c0 = "Xmpp::Jingle::finishOurOfferPhase";
          local_d0 = local_90;
          FUN_0117d7a0(lVar8,&local_c0,&local_d0);
          FUN_0117dc58(lVar8,&local_e0);
          lVar8 = local_118[0];
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined4 *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar8 = lVar8 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x1c;
          local_c0 = "\nTheir answer in SDP format:";
          local_d0 = local_90;
          FUN_0117d7a0(lVar8,&local_c0,&local_d0);
          FUN_0117dc58(lVar8,&local_e0);
                    /* try { // try from 00ebbf64 to 00ebbf6f has its CatchHandler @ 00ebc40c */
          FUN_01211ea4(&local_148,plVar3);
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined4 *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00ebbf98 to 00ebbfff has its CatchHandler @ 00ebc43c */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar8 = local_118[0] + 0x60;
          local_b0 = local_80;
          FUN_0117db64(lVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_c0 = "";
          if (local_148 != (char *)0x0) {
            local_c0 = local_148;
          }
          local_b8 = local_140;
          local_d0 = local_90;
          FUN_0117d7a0(lVar8,&local_c0,&local_d0);
          FUN_0117dc58(lVar8,&local_e0);
          FUN_0121c4d4(&local_148);
        }
        FUN_0109275c(local_118);
                    /* try { // try from 00ebc014 to 00ebc087 has its CatchHandler @ 00ebc444 */
        FUN_00eb2900(param_2 + 0x17,puVar1);
        FUN_0122c3d4(&local_190,puVar1);
        plVar6 = param_2 + 0xb;
        uVar14 = param_2[0xc];
        lVar8 = *plVar6;
        uVar5 = param_2[0xd];
        param_2[0xc] = uStack_188;
        *plVar6 = local_190;
        uVar12 = param_2[0xe];
        param_2[0xd] = local_180;
        param_2[0xe] = local_178;
        uVar7 = param_2[0xf];
        uVar13 = param_2[0x10];
        param_2[0xf] = local_170;
        param_2[0x10] = local_168;
        local_190 = lVar8;
        uStack_188 = uVar14;
        local_180 = uVar5;
        local_178 = uVar12;
        local_170 = uVar7;
        local_168 = uVar13;
        FUN_0122c6f4(&local_190);
        FUN_00eb3800(plVar6);
        local_e8 = (long *)0x0;
                    /* try { // try from 00ebc090 to 00ebc09b has its CatchHandler @ 00ebc414 */
        local_198 = plVar3;
        FUN_00e9e208(local_1a0,&local_198);
        plVar3 = local_198;
        if (local_198 == (long *)0x0) {
          return;
        }
        FUN_00d2e524(local_198);
        operator_delete(plVar3);
        return;
      }
      bVar10 = false;
      uVar9 = 0x2a;
      pcVar11 = "Could not understand their jingle content.";
    }
    else {
      bVar10 = false;
      uVar9 = 0x1e;
      pcVar11 = "Call not in Established state.";
    }
    lVar8 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebc0d8 to 00ebc103 has its CatchHandler @ 00ebc46c */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0xa0000000032,
                 lVar8 + 0x80,0,uVar5);
    if (local_118[0] != 0) {
      local_90 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_90 = (undefined4 *)*param_2;
      }
      uStack_88 = *(undefined4 *)(param_2 + 1);
      local_80 = "Session Id";
      uStack_78 = 10;
                    /* try { // try from 00ebc140 to 00ebc26f has its CatchHandler @ 00ebc484 */
      FUN_009bfeac(local_118,&local_80,&local_90);
      lVar8 = local_118[0];
      local_80 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_78 = 0;
      local_90 = (undefined4 *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar8 = lVar8 + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar8,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x21;
      local_c0 = "Xmpp::Jingle::finishOurOfferPhase";
      local_d0 = local_90;
      FUN_0117d7a0(lVar8,&local_c0,&local_d0);
      FUN_0117dc58(lVar8,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined4 *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar8 = local_118[0] + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar8,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x44;
      local_c0 = "\nAll phases of our offer finished, but we are ignoring their answer:";
      local_d0 = local_90;
      FUN_0117d7a0(lVar8,&local_c0,&local_d0);
      FUN_0117dc58(lVar8,&local_e0);
      local_120 = 6;
      local_128 = "Reason";
                    /* try { // try from 00ebc28c to 00ebc29b has its CatchHandler @ 00ebc458 */
      local_138 = pcVar11;
      local_130 = uVar9;
      plVar6 = (long *)FUN_009bfeac(local_118,&local_128,&local_138);
                    /* try { // try from 00ebc2a0 to 00ebc2b3 has its CatchHandler @ 00ebc454 */
      FUN_0122cb4c(&local_148,puVar1,2,0);
      local_e0 = &DAT_0029b1fb;
      lVar8 = *plVar6;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined4 *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00ebc2dc to 00ebc34b has its CatchHandler @ 00ebc474 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar8 = lVar8 + 0x60;
      local_b0 = local_80;
      FUN_0117db64(lVar8,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "";
      if (local_148 != (char *)0x0) {
        local_c0 = local_148;
      }
      local_b8 = local_140;
      local_d0 = local_90;
      FUN_0117d7a0(lVar8,&local_c0,&local_d0);
      FUN_0117dc58(lVar8,&local_e0);
      FUN_0121c4d4(&local_148);
    }
    FUN_0109275c(local_118);
    if ((!bVar10) && (*(int *)(local_1a0 + 0x18) == 2)) {
                    /* try { // try from 00ebc378 to 00ebc393 has its CatchHandler @ 00ebc464 */
      local_158 = pcVar11;
      local_150 = uVar9;
      FUN_00e9d560(local_1a0,&local_158);
    }
    FUN_00ebc830(&local_160,param_1 + 0x60,param_2);
    if (local_160 != (void *)0x0) {
      FUN_00ecbfec(local_160);
      operator_delete(local_160);
    }
    local_160 = (void *)0xffffffffffffffff;
    FUN_00d2e524(plVar3);
    operator_delete(plVar3);
  }
  return;
}

