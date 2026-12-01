// rea decompile_all
// name: FUN_009c4e20
// address: 0x9c4e20
// body: available
// range: 0x9c4e20-0x9c5107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c4e20(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 local_f8 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  undefined4 local_c8 [6];
  undefined1 auStack_b0 [16];
  char *local_a0;
  undefined4 local_98;
  undefined **local_90;
  undefined4 local_88;
  void *local_80;
  int local_78;
  int local_74;
  undefined8 local_70;
  undefined4 local_68;
  
  local_d0 = (undefined **)0x26edce;
  local_c8[0] = 5;
  iVar2 = FUN_0070c664(param_3,&local_d0);
  piVar3 = &DAT_0148bbe8;
  if (iVar2 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar2 * 0x28 + 0x10);
  }
  piVar1 = piVar3 + 2;
  if (*piVar3 != 2) {
    piVar1 = (int *)&DAT_0148bbd8;
  }
  FUN_00769bf8(&local_80,piVar1);
  *param_5 = local_78;
  local_a0 = "Office365ContactProcessor::process - processing %{} contacts\n";
  local_98 = 0x3d;
                    /* try { // try from 009c4ed4 to 009c4ee3 has its CatchHandler @ 009c5130 */
  FUN_00652f40(&local_d0,&local_a0,param_5);
  local_90 = (undefined **)&DAT_002bc31a;
  if (local_d0 != (undefined **)0x0) {
    local_90 = local_d0;
  }
  local_88 = local_c8[0];
                    /* try { // try from 009c4f04 to 009c4f0b has its CatchHandler @ 009c5120 */
  FUN_00c30fe4(&local_90);
  FUN_0121c4d4(&local_d0);
  *param_1 = 0;
  param_1[1] = 0;
  local_c8[0] = 8;
  local_d0 = (undefined **)0x28d6cf;
                    /* try { // try from 009c4f2c to 009c4f5b has its CatchHandler @ 009c5138 */
  piVar3 = (int *)FUN_0073a84c(param_1,&local_d0);
  if (*piVar3 != 2) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    *piVar3 = 2;
  }
                    /* try { // try from 009c4f68 to 009c4f6b has its CatchHandler @ 009c5118 */
  uVar4 = FUN_00bb85a4();
                    /* try { // try from 009c4f70 to 009c4f7b has its CatchHandler @ 009c5110 */
  FUN_00b767c8(&local_d0,1);
                    /* try { // try from 009c4f7c to 009c4f87 has its CatchHandler @ 009c5108 */
  FUN_00b767e4(&local_d0,param_4);
  if (local_78 != 0) {
    lVar8 = (long)local_78 * 0x18;
    lVar7 = (long)local_80 + 8;
    do {
      if (*(int *)(lVar7 + -8) == 3) {
        local_e0 = 0;
        local_d8 = 0;
                    /* try { // try from 009c4ff4 to 009c500b has its CatchHandler @ 009c515c */
        uVar5 = FUN_009c51a4(param_2,lVar7,&local_e0,uVar4,&local_d0);
        if ((uVar5 & 1) != 0) {
          local_f8[0] = 3;
          local_f0 = 0;
          uStack_e8 = 0;
          local_70 = local_e0;
          local_68 = (undefined4)local_d8;
                    /* try { // try from 009c5028 to 009c5033 has its CatchHandler @ 009c5154 */
          FUN_00676408(&local_f0,&local_70);
          iVar2 = piVar3[4];
          if (iVar2 == piVar3[5]) {
                    /* try { // try from 009c4fb8 to 009c4fc7 has its CatchHandler @ 009c5140 */
            FUN_008beac4(piVar3 + 2,(long)iVar2,0,local_f8);
          }
          else {
            puVar6 = (undefined4 *)(*(long *)(piVar3 + 2) + (long)iVar2 * 0x18);
            *puVar6 = 0;
                    /* try { // try from 009c5054 to 009c505b has its CatchHandler @ 009c5140 */
            FUN_0073ae24(puVar6,local_f8);
            piVar3[4] = piVar3[4] + 1;
          }
                    /* try { // try from 009c4fc8 to 009c4fcf has its CatchHandler @ 009c5158 */
          FUN_01096c14(local_f8);
        }
        FUN_006772d4(&local_e0);
      }
      lVar8 = lVar8 + -0x18;
      lVar7 = lVar7 + 0x18;
    } while (lVar8 != 0);
  }
  local_d0 = &PTR_LAB_013af890;
  FUN_006a1a48(auStack_b0);
  FUN_006a1a48(local_c8);
  if (local_78 != 0) {
    iVar2 = local_78;
    do {
      iVar2 = iVar2 + -1;
      local_78 = local_78 + -1;
                    /* try { // try from 009c50ac to 009c50af has its CatchHandler @ 009c51a0 */
      FUN_01096c14((void *)((long)local_80 + (long)local_78 * 0x18));
    } while (iVar2 != 0);
  }
  if (local_74 != 0) {
    memset(local_80,0,(long)local_74 * 0x18);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

