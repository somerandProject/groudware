// rea decompile_all
// name: FUN_009a9f44
// address: 0x9a9f44
// body: available
// range: 0x9a9f44-0x9aa1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a9f44(undefined8 param_1,long param_2,long *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  char *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  int local_a8;
  undefined **local_a0;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [16];
  long local_70;
  int local_68;
  
  piVar4 = (int *)FUN_0073a84c(param_2 + 0x1a8,&PTR_s_contacts_013cef98);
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
  uVar5 = FUN_00bb85a4();
  FUN_00b767c8(&local_a0,1);
                    /* try { // try from 009a9fc8 to 009a9fcf has its CatchHandler @ 009aa1f4 */
  FUN_00b767e4(&local_a0,param_2 + 8);
  local_c0 = CONCAT44(local_c0._4_4_,0xb);
  local_c8 = "connections";
                    /* try { // try from 009a9fe4 to 009a9ff3 has its CatchHandler @ 009aa1f0 */
  iVar3 = FUN_0070c664(param_3,&local_c8);
  piVar2 = &DAT_0148bbe8;
  if (iVar3 != (int)param_3[1]) {
    piVar2 = (int *)(*param_3 + (long)iVar3 * 0x28 + 0x10);
  }
  plVar1 = (long *)(piVar2 + 2);
  if (*piVar2 != 2) {
    plVar1 = &DAT_0148bbd8;
  }
  if ((int)plVar1[1] != 0) {
    lVar8 = (long)(int)plVar1[1] * 0x18;
    lVar9 = *plVar1 + 8;
    do {
      if (*(int *)(lVar9 + -8) == 3) {
                    /* try { // try from 009aa094 to 009aa0a3 has its CatchHandler @ 009aa218 */
        FUN_009aa558(&local_b0,param_2,lVar9);
                    /* try { // try from 009aa0a4 to 009aa0c7 has its CatchHandler @ 009aa220 */
        uVar6 = FUN_009b0298(&local_a0,uVar5,&local_b0);
        FUN_009ac144(uVar6,&local_b0);
        iVar3 = FUN_0070c664(&local_b0,&PTR_s_displayName_013ceee8);
        piVar2 = &DAT_0148bbe8;
        if (iVar3 != local_a8) {
          piVar2 = (int *)(local_b0 + (long)iVar3 * 0x28 + 0x10);
        }
        if (*piVar2 == 1) {
          local_c0 = 0;
          uStack_b8 = 0;
          local_70 = local_b0;
          local_68 = local_a8;
          local_c8 = (char *)CONCAT44(local_c8._4_4_,3);
                    /* try { // try from 009aa104 to 009aa10f has its CatchHandler @ 009aa210 */
          FUN_00676408(&local_c0,&local_70);
          iVar3 = piVar4[4];
          if (iVar3 == piVar4[5]) {
                    /* try { // try from 009aa05c to 009aa06b has its CatchHandler @ 009aa1fc */
            FUN_008beac4(piVar4 + 2,(long)iVar3,0,&local_c8);
          }
          else {
            puVar7 = (undefined4 *)(*(long *)(piVar4 + 2) + (long)iVar3 * 0x18);
            *puVar7 = 0;
                    /* try { // try from 009aa130 to 009aa137 has its CatchHandler @ 009aa1fc */
            FUN_0073ae24(puVar7,&local_c8);
            piVar4[4] = piVar4[4] + 1;
          }
                    /* try { // try from 009aa06c to 009aa073 has its CatchHandler @ 009aa214 */
          FUN_01096c14(&local_c8);
        }
        FUN_006772d4(&local_b0);
      }
      lVar8 = lVar8 + -0x18;
      lVar9 = lVar9 + 0x18;
    } while (lVar8 != 0);
  }
  local_c0 = CONCAT44(local_c0._4_4_,0xd);
  local_c8 = "nextPageToken";
                    /* try { // try from 009aa15c to 009aa1af has its CatchHandler @ 009aa1f8 */
  iVar3 = FUN_0070c664(param_3,&local_c8);
  piVar4 = &DAT_0148bbe8;
  if (iVar3 != (int)param_3[1]) {
    piVar4 = (int *)(*param_3 + (long)iVar3 * 0x28 + 0x10);
  }
  piVar2 = piVar4 + 2;
  if (*piVar4 != 1) {
    piVar2 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(param_1,piVar2,0,0x7fffffff);
  local_a0 = &PTR_LAB_013af890;
  FUN_006a1a48(auStack_80);
  FUN_006a1a48(auStack_98);
  return;
}

