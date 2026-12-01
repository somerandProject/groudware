// rea decompile_all
// name: FUN_00b0e3fc
// address: 0xb0e3fc
// body: available
// range: 0xb0e3fc-0xb0e7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0e3fc(long param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined **local_160;
  undefined4 local_158 [6];
  undefined1 auStack_140 [16];
  char *local_130;
  int local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  ulong local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  ulong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined8 local_88;
  char *local_80;
  int local_78;
  
  local_98 = *(undefined4 *)(param_1 + 400);
  local_a0 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x188) != (undefined4 *)0x0) {
    local_a0 = *(undefined4 **)(param_1 + 0x188);
  }
  local_90 = (void *)0x0;
  local_88 = 0;
  local_b0 = &DAT_0027266e;
  local_a8 = 1;
                    /* try { // try from 00b0e460 to 00b0e477 has its CatchHandler @ 00b0e808 */
  FUN_0121bcdc(&local_90,&local_a0,&local_b0,0x7fffffff,1);
                    /* try { // try from 00b0e478 to 00b0e487 has its CatchHandler @ 00b0e800 */
  FUN_0122c3d4(&local_e0,param_3);
  if ((int)local_88 != 0) {
    lVar10 = (long)(int)local_88 << 4;
    piVar6 = (int *)((long)local_90 + 8);
    do {
      if (*piVar6 == 0) break;
      uStack_118 = *(undefined8 *)piVar6;
      local_120 = *(undefined8 *)(piVar6 + -2);
                    /* try { // try from 00b0e4b4 to 00b0e4cb has its CatchHandler @ 00b0e868 */
      uVar5 = FUN_0081a9b4(&local_d0,&local_120);
      FUN_0122c3d4(&local_110,uVar5);
      uVar3 = local_b8;
      uVar2 = local_c0;
      uVar12 = local_c8;
      puVar13 = local_d0;
      uVar7 = uStack_d8;
      uVar5 = local_e0;
      uStack_d8 = uStack_108;
      local_e0 = local_110;
      uStack_108 = uVar7;
      local_110 = uVar5;
      local_d0 = local_100;
      local_100 = puVar13;
      local_c8 = local_f8;
      local_f8 = uVar12;
      local_c0 = local_f0;
      local_f0 = uVar2;
      local_b8 = local_e8;
      local_e8 = uVar3;
      FUN_0122c6f4(&local_110);
      lVar10 = lVar10 + -0x10;
      piVar6 = piVar6 + 4;
    } while (lVar10 != 0);
  }
  if (*(char *)(param_1 + 0x1b8) != '\0') {
                    /* try { // try from 00b0e538 to 00b0e54b has its CatchHandler @ 00b0e7ec */
    FUN_0122cb4c(&local_130,&local_e0,2,0);
    local_78 = 0x44;
    local_80 = "[WSCONTACT_DEBUG] WebService::contactsFromResponse contactsRoot %{}\n";
                    /* try { // try from 00b0e560 to 00b0e56f has its CatchHandler @ 00b0e7dc */
    FUN_00923b2c(&local_178,&local_80,&local_130);
    local_160 = (undefined **)&DAT_002bc31a;
    if ((undefined **)CONCAT44(uStack_174,local_178) != (undefined **)0x0) {
      local_160 = (undefined **)CONCAT44(uStack_174,local_178);
    }
    local_158[0] = (undefined4)local_170;
                    /* try { // try from 00b0e588 to 00b0e58f has its CatchHandler @ 00b0e7cc */
    FUN_00c30fe4(&local_160);
    FUN_0121c4d4(&local_178);
    FUN_0121c4d4(&local_130);
  }
  local_158[0] = 8;
  local_160 = (undefined **)0x28d6cf;
                    /* try { // try from 00b0e5b4 to 00b0e5e3 has its CatchHandler @ 00b0e810 */
  piVar6 = (int *)FUN_0073a84c(param_2,&local_160);
  if (*piVar6 != 2) {
    if (*piVar6 - 1U < 3) {
      FUN_01096c14(piVar6);
    }
    piVar6[2] = 0;
    piVar6[3] = 0;
    piVar6[4] = 0;
    piVar6[5] = 0;
    *piVar6 = 2;
  }
                    /* try { // try from 00b0e5f0 to 00b0e5f3 has its CatchHandler @ 00b0e7fc */
  uVar5 = FUN_00bb85a4();
                    /* try { // try from 00b0e5f8 to 00b0e603 has its CatchHandler @ 00b0e7f8 */
  FUN_00b767c8(&local_160,1);
                    /* try { // try from 00b0e608 to 00b0e60f has its CatchHandler @ 00b0e7f0 */
  FUN_00b767e4(&local_160,param_1 + 8);
  uVar12 = local_c8 & 0xffffffff;
  if ((int)local_c8 != 0) {
    puVar13 = local_d0;
    do {
      puVar11 = (undefined8 *)*puVar13;
      puVar9 = (undefined4 *)*puVar11;
      iVar4 = puVar9[-1];
      puVar8 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        puVar8 = puVar9;
      }
      puVar9 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x198) != (undefined4 *)0x0) {
        puVar9 = *(undefined4 **)(param_1 + 0x198);
      }
      if ((iVar4 == *(int *)(param_1 + 0x1a0)) &&
         ((iVar4 == 0 || (iVar4 = memcmp(puVar8,puVar9,(long)iVar4), iVar4 == 0)))) {
                    /* try { // try from 00b0e698 to 00b0e6a7 has its CatchHandler @ 00b0e830 */
        FUN_00b0cfe8(&local_130,param_1,puVar11);
                    /* try { // try from 00b0e6a8 to 00b0e6cf has its CatchHandler @ 00b0e838 */
        uVar7 = FUN_009b0298(&local_160,uVar5,&local_130);
        FUN_00b0de40(uVar7,&local_130);
        iVar4 = FUN_0070c664(&local_130,&PTR_s_displayName_013ceee8);
        piVar1 = &DAT_0148bbe8;
        if (iVar4 != local_128) {
          piVar1 = (int *)(local_130 + (long)iVar4 * 0x28 + 0x10);
        }
        if (*piVar1 == 1) {
          local_170 = 0;
          uStack_168 = 0;
          local_80 = local_130;
          local_78 = local_128;
          local_178 = 3;
                    /* try { // try from 00b0e710 to 00b0e71b has its CatchHandler @ 00b0e828 */
          FUN_00676408(&local_170,&local_80);
          iVar4 = piVar6[4];
          if (iVar4 == piVar6[5]) {
                    /* try { // try from 00b0e634 to 00b0e643 has its CatchHandler @ 00b0e814 */
            FUN_008beac4(piVar6 + 2,(long)iVar4,0,&local_178);
          }
          else {
            puVar8 = (undefined4 *)(*(long *)(piVar6 + 2) + (long)iVar4 * 0x18);
            *puVar8 = 0;
                    /* try { // try from 00b0e73c to 00b0e743 has its CatchHandler @ 00b0e814 */
            FUN_0073ae24(puVar8,&local_178);
            piVar6[4] = piVar6[4] + 1;
          }
                    /* try { // try from 00b0e644 to 00b0e64b has its CatchHandler @ 00b0e82c */
          FUN_01096c14(&local_178);
        }
        FUN_006772d4(&local_130);
      }
      puVar13 = puVar13 + 1;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  local_160 = &PTR_LAB_013af890;
  FUN_006a1a48(auStack_140);
  FUN_006a1a48(local_158);
  FUN_0122c6f4(&local_e0);
  if ((int)local_88 != 0) {
    local_88 = local_88 & 0xffffffff00000000;
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

