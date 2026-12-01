// rea decompile_all
// name: FUN_00b0ae08
// address: 0xb0ae08
// body: available
// range: 0xb0ae08-0xb0b15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0ae08(undefined8 *param_1,long param_2,long *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  char *local_f0;
  undefined8 local_e8;
  undefined8 auStack_e0 [2];
  undefined **local_d0;
  undefined4 local_c8 [6];
  undefined1 auStack_b0 [16];
  undefined4 *local_a0;
  undefined8 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  int local_68;
  
  local_a0 = (undefined4 *)0x0;
  local_98 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_d0 = (undefined **)0x28d6cf;
  local_c8[0] = 8;
                    /* try { // try from 00b0ae50 to 00b0ae7f has its CatchHandler @ 00b0b1d0 */
  piVar4 = (int *)FUN_0073a84c(&local_a0,&local_d0);
  if (*piVar4 != 2) {
    if (*piVar4 - 1U < 3) {
      FUN_01096c14(piVar4);
    }
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *piVar4 = 2;
  }
                    /* try { // try from 00b0ae8c to 00b0ae8f has its CatchHandler @ 00b0b1b8 */
  uVar5 = FUN_00bb85a4();
                    /* try { // try from 00b0ae94 to 00b0ae9f has its CatchHandler @ 00b0b1b0 */
  FUN_00b767c8(&local_d0,1);
                    /* try { // try from 00b0aea4 to 00b0aeab has its CatchHandler @ 00b0b1ac */
  FUN_00b767e4(&local_d0,param_2 + 8);
  local_f0 = "contacts";
  local_e8 = CONCAT44(local_e8._4_4_,8);
                    /* try { // try from 00b0aeb8 to 00b0aec7 has its CatchHandler @ 00b0b1a8 */
  iVar3 = FUN_0070c664(param_3,&local_f0);
  piVar2 = &DAT_0148bbe8;
  if (iVar3 != (int)param_3[1]) {
    piVar2 = (int *)(*param_3 + (long)iVar3 * 0x28 + 0x10);
  }
  plVar1 = (long *)(piVar2 + 2);
  if (*piVar2 != 2) {
    plVar1 = &DAT_0148bbd8;
  }
  if ((int)plVar1[1] != 0) {
    lVar9 = (long)(int)plVar1[1] * 0x18;
    lVar10 = *plVar1 + 8;
    do {
      if (*(int *)(lVar10 + -8) == 3) {
                    /* try { // try from 00b0af64 to 00b0af73 has its CatchHandler @ 00b0b1f4 */
        FUN_00b0c134(&local_80,param_2,lVar10);
                    /* try { // try from 00b0af74 to 00b0af97 has its CatchHandler @ 00b0b1fc */
        uVar6 = FUN_009b0298(&local_d0,uVar5,&local_80);
        FUN_00b0de40(uVar6,&local_80);
        iVar3 = FUN_0070c664(&local_80,&PTR_s_displayName_013ceee8);
        piVar2 = &DAT_0148bbe8;
        if (iVar3 != (int)local_78) {
          piVar2 = local_80 + (long)iVar3 * 10 + 4;
        }
        if (*piVar2 == 1) {
          local_e8 = 0;
          auStack_e0[0] = 0;
          local_70 = local_80;
          local_68 = (int)local_78;
          local_f0 = (char *)CONCAT44(local_f0._4_4_,3);
                    /* try { // try from 00b0afd4 to 00b0afdf has its CatchHandler @ 00b0b1ec */
          FUN_00676408(&local_e8,&local_70);
          iVar3 = piVar4[4];
          if (iVar3 == piVar4[5]) {
                    /* try { // try from 00b0af2c to 00b0af3b has its CatchHandler @ 00b0b1d8 */
            FUN_008beac4(piVar4 + 2,(long)iVar3,0,&local_f0);
          }
          else {
            puVar7 = (undefined4 *)(*(long *)(piVar4 + 2) + (long)iVar3 * 0x18);
            *puVar7 = 0;
                    /* try { // try from 00b0b000 to 00b0b007 has its CatchHandler @ 00b0b1d8 */
            FUN_0073ae24(puVar7,&local_f0);
            piVar4[4] = piVar4[4] + 1;
          }
                    /* try { // try from 00b0af3c to 00b0af43 has its CatchHandler @ 00b0b1f0 */
          FUN_01096c14(&local_f0);
        }
        FUN_006772d4(&local_80);
      }
      lVar9 = lVar9 + -0x18;
      lVar10 = lVar10 + 0x18;
    } while (lVar9 != 0);
  }
  if (*(char *)(param_2 + 0x1b8) != '\0') {
    local_80 = (undefined4 *)((long)&local_78 + 4);
    local_78 = 0;
                    /* try { // try from 00b0b02c to 00b0b06b has its CatchHandler @ 00b0b1c0 */
    puVar8 = (undefined8 *)FUN_0121d138(&local_80,0x20,3);
    local_68 = *(int *)(puVar8 + 1);
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)*puVar8 != (undefined4 *)0x0) {
      local_70 = (undefined4 *)*puVar8;
    }
    FUN_010992a8(&local_f0,&local_a0,&local_70);
    FUN_0121c4d4(&local_80);
    local_88 = 0x46;
    local_90 = "[WSCONTACT_DEBUG] WebService::bsonFromResponse outputContactsDict %{}\n";
                    /* try { // try from 00b0b088 to 00b0b097 has its CatchHandler @ 00b0b170 */
    FUN_00a3d0a4(&local_80,&local_90,&local_f0);
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_68 = (int)local_78;
                    /* try { // try from 00b0b0b0 to 00b0b0b7 has its CatchHandler @ 00b0b160 */
    FUN_00c30fe4(&local_70);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(&local_f0);
  }
  local_e8 = 0;
  auStack_e0[0] = 0;
  local_f0 = (char *)CONCAT44(local_f0._4_4_,3);
  local_70 = local_a0;
  local_68 = (undefined4)local_98;
                    /* try { // try from 00b0b0f8 to 00b0b103 has its CatchHandler @ 00b0b1a4 */
  FUN_00676408(&local_e8,&local_70);
                    /* try { // try from 00b0b104 to 00b0b10f has its CatchHandler @ 00b0b190 */
  FUN_0104eca8(param_1,&local_f0);
                    /* try { // try from 00b0b110 to 00b0b117 has its CatchHandler @ 00b0b18c */
  FUN_01096c14(&local_f0);
  local_d0 = &PTR_LAB_013af890;
  FUN_006a1a48(auStack_b0);
  FUN_006a1a48(local_c8);
  FUN_006772d4(&local_a0);
  return;
}

