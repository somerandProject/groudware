// rea decompile_all
// name: FUN_00ced1cc
// address: 0xced1cc
// body: available
// range: 0xced1cc-0xced77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ced1cc(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_110;
  undefined4 local_108;
  undefined4 *local_e0;
  undefined4 local_d8;
  long *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_0122c3b8(&local_d0);
  local_e0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_e0 = (undefined4 *)*param_2;
  }
  local_d8 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00ced210 to 00ced22b has its CatchHandler @ 00ced7a4 */
  uVar3 = FUN_01229028(&local_d0,&local_e0,0);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00ced490 to 00ced4bb has its CatchHandler @ 00ced7a0 */
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x2310000003c,param_1 + 8,0,uVar4);
    if (local_110 != (char *)0x0) {
      local_40 = "Account Id";
      uStack_38 = 10;
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
                    /* try { // try from 00ced4f0 to 00ced613 has its CatchHandler @ 00ced7b0 */
      FUN_008ad3f0(&local_110,&local_40,&local_50,param_1 + 0x18);
      pcVar1 = local_110;
      local_a0 = &DAT_0029b1fb;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_40 = (char *)0x0;
      uStack_38 = 0;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = "%{}";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      pcVar1 = pcVar1 + 0x40;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x39;
      local_80 = "ResourceLists::Storage::processRlsServicesFromXcapStorage";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
      pcVar1 = local_110;
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      uStack_58._0_4_ = 3;
      uStack_58._4_4_ = uStack_94;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = "%{}";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      pcVar1 = pcVar1 + 0x40;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x35;
      local_80 = "\nFailed to parse received document from XCAP storage.";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
      local_50 = &DAT_0029b1fb;
      local_60 = "Rls Services";
      uStack_58 = CONCAT44(uStack_58._4_4_,0xc);
      local_40 = "Application";
      uStack_38 = 0xb;
      uStack_48 = 3;
                    /* try { // try from 00ced648 to 00ced65b has its CatchHandler @ 00ced798 */
      uVar4 = FUN_008e22fc(&local_110,&local_40,&local_50,&local_60);
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
      uStack_38 = 4;
      local_40 = "Data";
                    /* try { // try from 00ced678 to 00ced687 has its CatchHandler @ 00ced794 */
      FUN_008ad3f0(uVar4,&local_40,&local_50,param_2);
    }
  }
  else {
    FUN_00ce7404(&local_d0);
    if ((*(int *)((long)local_d0 + -4) == 0xc) &&
       (*local_d0 == 0x767265732d736c72 && (int)local_d0[1] == 0x73656369)) {
                    /* try { // try from 00ced6b4 to 00ced777 has its CatchHandler @ 00ced7a4 */
      FUN_00cf7b14(param_1 + 0x3c0,0,*(undefined4 *)(param_1 + 0x3c8));
      *(undefined8 *)(param_1 + 0x3d0) = 0;
      local_110 = "rls-services";
      local_108 = 0xc;
      puVar5 = (undefined8 *)FUN_0081a9b4(param_1 + 0x2c8,&local_110);
      plVar2 = (long *)*puVar5;
      uVar4 = puVar5[1];
      *puVar5 = local_d0;
      uVar6 = puVar5[2];
      uVar8 = puVar5[3];
      uVar7 = puVar5[4];
      puVar5[1] = local_c8;
      uVar9 = puVar5[5];
      puVar5[2] = local_c0;
      *(undefined4 *)(puVar5 + 3) = (undefined4)local_b8;
      *(undefined4 *)((long)puVar5 + 0x1c) = local_b8._4_4_;
      puVar5[4] = local_b0;
      *(undefined4 *)(puVar5 + 5) = (undefined4)local_a8;
      *(undefined4 *)((long)puVar5 + 0x2c) = local_a8._4_4_;
      *(undefined4 *)(param_1 + 0x2ec) = 2;
      local_d0 = plVar2;
      local_c8 = uVar4;
      local_c0 = uVar6;
      local_b8 = uVar8;
      local_b0 = uVar7;
      local_a8 = uVar9;
      if ((*(int *)(param_1 + 0x328) != 0 || *(int *)(param_1 + 0x338) != 0) &&
         (*(char *)(param_1 + 0x344) == '\0')) {
        FUN_0109f05c(param_1 + 0x3d8);
      }
      FUN_00ce8a70(param_1);
      goto LAB_00ced690;
    }
                    /* try { // try from 00ced26c to 00ced297 has its CatchHandler @ 00ced79c */
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x2400000003c,param_1 + 8,0,uVar4);
    if (local_110 != (char *)0x0) {
      uStack_38 = 10;
      local_40 = "Account Id";
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
                    /* try { // try from 00ced2cc to 00ced3ef has its CatchHandler @ 00ced7ac */
      FUN_008ad3f0(&local_110,&local_40,&local_50,param_1 + 0x18);
      pcVar1 = local_110;
      local_a0 = &DAT_0029b1fb;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_40 = (char *)0x0;
      uStack_38 = 0;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = "%{}";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      pcVar1 = pcVar1 + 0x40;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x39;
      local_80 = "ResourceLists::Storage::processRlsServicesFromXcapStorage";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
      pcVar1 = local_110;
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      uStack_58._0_4_ = 3;
      uStack_58._4_4_ = uStack_94;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = "%{}";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      pcVar1 = pcVar1 + 0x40;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x2e;
      local_80 = "\nReceived unusable document from XCAP storage.";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
      local_50 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_58._4_4_,0xc);
      local_60 = "Rls Services";
      local_40 = "Application";
      uStack_48 = 3;
      uStack_38 = 0xb;
                    /* try { // try from 00ced424 to 00ced437 has its CatchHandler @ 00ced790 */
      uVar4 = FUN_008e22fc(&local_110,&local_40,&local_50,&local_60);
                    /* try { // try from 00ced43c to 00ced44f has its CatchHandler @ 00ced78c */
      FUN_0122cb4c(&local_70,&local_d0,2,0);
      local_50 = &DAT_0029b1fb;
      uStack_38 = 4;
      local_40 = "Data";
      uStack_48 = 3;
                    /* try { // try from 00ced470 to 00ced483 has its CatchHandler @ 00ced77c */
      FUN_00aa5c60(uVar4,&local_40,&local_50,&local_70);
      FUN_0121c4d4(&local_70);
    }
  }
  FUN_0109275c(&local_110);
LAB_00ced690:
  FUN_0122c6f4(&local_d0);
  return;
}

