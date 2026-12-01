// rea decompile_all
// name: FUN_0115f058
// address: 0x115f058
// body: available
// range: 0x115f058-0x115f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0115f058(undefined8 *param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  char *local_a0;
  int local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 local_58;
  
  local_70 = local_64;
  local_60 = 0;
  local_58 = 0;
  local_68 = 0;
  local_64[0] = 0;
  if (*(int *)(param_2 + 0x28) == 0) {
    local_58 = 0;
    local_60 = 0;
  }
  else {
    uVar8 = 0;
    do {
      puVar9 = *(undefined8 **)(*(long *)(param_2 + 0x20) + uVar8 * 8);
      puVar4 = (undefined4 *)*puVar9;
      local_80 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        local_80 = puVar4;
      }
      local_78 = puVar4[-1];
                    /* try { // try from 0115f10c to 0115f117 has its CatchHandler @ 0115f1dc */
      uVar2 = FUN_0115f1f8(&local_70,&local_80);
      if ((uVar2 & 1) != 0) {
        pcVar5 = (char *)puVar9[1];
        iVar6 = *(int *)(pcVar5 + -4);
        pcVar3 = "";
        if (pcVar5 != (char *)0x0) {
          pcVar3 = pcVar5;
        }
        if (iVar6 < 2) {
LAB_0115f0c0:
          if (iVar6 == 0) {
            local_90 = &DAT_00299a80;
            local_88 = 4;
                    /* try { // try from 0115f164 to 0115f173 has its CatchHandler @ 0115f1d4 */
            FUN_0115e1bc(&local_60,&local_70,&local_90);
            goto LAB_0115f0dc;
          }
        }
        else {
          cVar1 = *pcVar3;
          if ((cVar1 == pcVar3[iVar6 - 1]) && ((cVar1 == '\'' || (cVar1 == '\"')))) {
            pcVar3 = pcVar3 + 1;
            iVar6 = iVar6 + -2;
            goto LAB_0115f0c0;
          }
        }
                    /* try { // try from 0115f0cc to 0115f0db has its CatchHandler @ 0115f1d8 */
        local_a0 = pcVar3;
        local_98 = iVar6;
        FUN_0115e1bc(&local_60,&local_70,&local_a0);
      }
LAB_0115f0dc:
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_2 + 0x28));
  }
  uVar7 = *param_1;
  uVar10 = param_1[1];
  *param_1 = local_60;
  param_1[1] = local_58;
  local_60 = uVar7;
  local_58 = uVar10;
  FUN_0121c4d4(&local_70);
  FUN_00a01878(&local_60);
  return param_1;
}

