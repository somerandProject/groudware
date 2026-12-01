// rea decompile_all
// name: FUN_00cec91c
// address: 0xcec91c
// body: available
// range: 0xcec91c-0xced117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cec91c(long param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 *local_100;
  undefined4 local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  FUN_0122c3b8(&local_f0);
  local_100 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_100 = (undefined4 *)*param_2;
  }
  local_f8 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00cec968 to 00cec987 has its CatchHandler @ 00ced1a0 */
  uVar2 = FUN_01229028(&local_f0,&local_100,0);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 00cecbe8 to 00cecc13 has its CatchHandler @ 00ced19c */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x1dc0000003c,param_1 + 8,0,uVar3);
    if (local_130 != (undefined1 *)0x0) {
      local_60 = "Account Id";
      uStack_58 = 10;
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
                    /* try { // try from 00cecc48 to 00cecd6b has its CatchHandler @ 00ced1b0 */
      FUN_008ad3f0(&local_130,&local_60,&local_70,param_1 + 0x18);
      puVar1 = local_130;
      local_c0 = &DAT_0029b1fb;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_60 = (char *)0x0;
      uStack_58 = 0;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      puVar1 = puVar1 + 0x40;
      local_90 = local_60;
      FUN_0117db64(puVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x3b;
      local_a0 = "ResourceLists::Storage::processPresenceRulesFromXcapStorage";
      local_b0 = local_70;
      FUN_0117d7a0(puVar1,&local_a0,&local_b0);
      FUN_0117dc58(puVar1,&local_c0);
      puVar1 = local_130;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = 0;
      uStack_b8 = 3;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b4;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      puVar1 = puVar1 + 0x40;
      local_90 = local_60;
      FUN_0117db64(puVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x35;
      local_a0 = "\nFailed to parse received document from XCAP storage.";
      local_b0 = local_70;
      FUN_0117d7a0(puVar1,&local_a0,&local_b0);
      FUN_0117dc58(puVar1,&local_c0);
      local_70 = &DAT_0029b1fb;
      local_80 = "Presence Rules";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xe);
      local_60 = "Application";
      uStack_58 = 0xb;
      uStack_68 = 3;
                    /* try { // try from 00cecda0 to 00cecdb3 has its CatchHandler @ 00ced190 */
      uVar3 = FUN_008e22fc(&local_130,&local_60,&local_70,&local_80);
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
      uStack_58 = 4;
      local_60 = "Data";
                    /* try { // try from 00cecdd0 to 00cecddf has its CatchHandler @ 00ced18c */
      FUN_008ad3f0(uVar3,&local_60,&local_70,param_2);
    }
  }
  else {
    FUN_00ce61a0(&local_f0);
    if ((*(int *)((long)local_f0 + -4) == 10) &&
       (*local_f0 == 0x73656c75723a7063 && (short)local_f0[1] == 0x7465)) {
                    /* try { // try from 00cece14 to 00cece1b has its CatchHandler @ 00ced1a0 */
      FUN_00cf7b14(param_1 + 0x390,0,*(undefined4 *)(param_1 + 0x398));
      uVar12 = *(undefined8 *)(param_1 + 0x2f8);
      plVar5 = *(long **)(param_1 + 0x2f0);
      *(undefined8 *)(param_1 + 0x3a0) = 0;
      uVar3 = *(undefined8 *)(param_1 + 0x300);
      *(undefined8 *)(param_1 + 0x2f8) = uStack_e8;
      *(long **)(param_1 + 0x2f0) = local_f0;
      uVar10 = *(undefined8 *)(param_1 + 0x308);
      *(undefined8 *)(param_1 + 0x300) = local_e0;
      uVar7 = *(undefined8 *)(param_1 + 0x310);
      *(undefined8 *)(param_1 + 0x308) = local_d8;
      uVar11 = *(undefined8 *)(param_1 + 0x318);
      lVar8 = *(long *)(param_1 + 0x2a0);
      *(undefined8 *)(param_1 + 0x310) = local_d0;
      *(undefined8 *)(param_1 + 0x318) = local_c8;
      local_f0 = plVar5;
      uStack_e8 = uVar12;
      local_e0 = uVar3;
      local_d8 = uVar10;
      local_d0 = uVar7;
      local_c8 = uVar11;
      if (lVar8 != 0) {
                    /* try { // try from 00cece7c to 00cece87 has its CatchHandler @ 00ced16c */
        FUN_00cdedd8(param_1 + 0x90,0);
        local_110 = 0;
        uStack_108 = 0;
        local_120 = (undefined1 *)((long)&uStack_118 + 4);
        local_130 = (undefined1 *)((long)&uStack_128 + 4);
        uStack_118 = 0;
        uStack_128 = 0;
        uStack_58 = 0x1b;
        local_60 = "application/auth-policy+xml";
                    /* try { // try from 00ceceb8 to 00cecec3 has its CatchHandler @ 00ced14c */
        FUN_0109fa80(&local_130,&local_60);
                    /* try { // try from 00cecec4 to 00cececb has its CatchHandler @ 00ced13c */
        pvVar4 = operator_new(0x30);
                    /* try { // try from 00ceced4 to 00ceced7 has its CatchHandler @ 00ced12c */
        FUN_0122c3d4(pvVar4,param_1 + 0x2f0);
        lVar9 = param_1 + 0x18;
                    /* try { // try from 00cecee0 to 00cecef3 has its CatchHandler @ 00ced11c */
        local_138 = pvVar4;
        FUN_00cda204(lVar8,lVar9,&local_130,&local_138);
        pvVar4 = local_138;
        if (local_138 != (void *)0x0) {
          FUN_0122c6f4(local_138);
          operator_delete(pvVar4);
        }
        local_138 = (void *)0xffffffffffffffff;
        FUN_006a769c(&local_110);
        FUN_0121c4d4(&local_120);
        FUN_0121c4d4(&local_130);
                    /* try { // try from 00cecf30 to 00cecf5b has its CatchHandler @ 00ced170 */
        uVar3 = FUN_0108f990(0);
        FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                     0x20f0000003c,param_1 + 8,0,uVar3);
        if (local_130 != (undefined1 *)0x0) {
          local_60 = "Account Id";
          uStack_58 = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
                    /* try { // try from 00cecf8c to 00ced0b3 has its CatchHandler @ 00ced194 */
          FUN_008ad3f0(&local_130,&local_60,&local_70,lVar9);
          puVar1 = local_130;
          local_c0 = &DAT_0029b1fb;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_60 = (char *)0x0;
          uStack_58 = 0;
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_54,uStack_58);
          puVar1 = puVar1 + 0x40;
          local_90 = local_60;
          FUN_0117db64(puVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x3b;
          local_a0 = "ResourceLists::Storage::processPresenceRulesFromXcapStorage";
          local_b0 = local_70;
          FUN_0117d7a0(puVar1,&local_a0,&local_b0);
          FUN_0117dc58(puVar1,&local_c0);
          puVar1 = local_130;
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = 0;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_54,uStack_58);
          puVar1 = puVar1 + 0x40;
          local_90 = local_60;
          FUN_0117db64(puVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x35;
          local_a0 = "\nPresence rules added to the current presence object.";
          local_b0 = local_70;
          FUN_0117d7a0(puVar1,&local_a0,&local_b0);
          FUN_0117dc58(puVar1,&local_c0);
        }
        FUN_0109275c(&local_130);
                    /* try { // try from 00ced0bc to 00ced0c7 has its CatchHandler @ 00ced118 */
        plVar5 = (long *)FUN_00cd9bc0(lVar8,lVar9);
        lVar9 = (long)(int)plVar5[1] + 1;
        lVar6 = (long)(int)plVar5[1] * 0x10 + -8;
        while (lVar9 = lVar9 + -1, lVar9 != 0) {
                    /* try { // try from 00ced0fc to 00ced0ff has its CatchHandler @ 00ced1a4 */
          (**(code **)(**(long **)(param_1 + 0x88) + 0x48))
                    (*(long **)(param_1 + 0x88),*(undefined8 *)(*plVar5 + lVar6));
          lVar6 = lVar6 + -0x10;
        }
                    /* try { // try from 00ced108 to 00ced113 has its CatchHandler @ 00ced16c */
        FUN_00cdedd8(param_1 + 0x90,lVar8);
      }
      goto LAB_00cecde8;
    }
                    /* try { // try from 00cec9c4 to 00cec9ef has its CatchHandler @ 00ced198 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x1eb0000003c,param_1 + 8,0,uVar3);
    if (local_130 != (undefined1 *)0x0) {
      local_60 = "Account Id";
      uStack_58 = 10;
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
                    /* try { // try from 00ceca24 to 00cecb47 has its CatchHandler @ 00ced1ac */
      FUN_008ad3f0(&local_130,&local_60,&local_70,param_1 + 0x18);
      puVar1 = local_130;
      local_c0 = &DAT_0029b1fb;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_60 = (char *)0x0;
      uStack_58 = 0;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      puVar1 = puVar1 + 0x40;
      local_90 = local_60;
      FUN_0117db64(puVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x3b;
      local_a0 = "ResourceLists::Storage::processPresenceRulesFromXcapStorage";
      local_b0 = local_70;
      FUN_0117d7a0(puVar1,&local_a0,&local_b0);
      FUN_0117dc58(puVar1,&local_c0);
      puVar1 = local_130;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = 0;
      uStack_b8 = 3;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b4;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      puVar1 = puVar1 + 0x40;
      local_90 = local_60;
      FUN_0117db64(puVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x2e;
      local_a0 = "\nReceived unusable document from XCAP storage.";
      local_b0 = local_70;
      FUN_0117d7a0(puVar1,&local_a0,&local_b0);
      FUN_0117dc58(puVar1,&local_c0);
      local_70 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_78._4_4_,0xe);
      local_80 = "Presence Rules";
      local_60 = "Application";
      uStack_68 = 3;
      uStack_58 = 0xb;
                    /* try { // try from 00cecb7c to 00cecb8f has its CatchHandler @ 00ced188 */
      uVar3 = FUN_008e22fc(&local_130,&local_60,&local_70,&local_80);
                    /* try { // try from 00cecb94 to 00cecba7 has its CatchHandler @ 00ced184 */
      FUN_0122cb4c(&local_90,&local_f0,2,0);
      local_70 = &DAT_0029b1fb;
      uStack_58 = 4;
      local_60 = "Data";
      uStack_68 = 3;
                    /* try { // try from 00cecbc8 to 00cecbdb has its CatchHandler @ 00ced174 */
      FUN_00aa5c60(uVar3,&local_60,&local_70,&local_90);
      FUN_0121c4d4(&local_90);
    }
  }
  FUN_0109275c(&local_130);
LAB_00cecde8:
  FUN_0122c6f4(&local_f0);
  return;
}

