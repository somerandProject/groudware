// rea decompile_all
// name: FUN_01098ddc
// address: 0x1098ddc
// body: available
// range: 0x1098ddc-0x1098fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1098eec to 0x1099094 FUN_01099094 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1098f04 to 0x1099354 FUN_01099354 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01098ddc(undefined8 param_1,int *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  char **ppcVar3;
  int *piVar4;
  char *local_a8;
  undefined4 local_a0;
  int local_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined6 local_8c;
  undefined2 uStack_86;
  undefined6 uStack_84;
  char *local_70;
  int local_68;
  char *local_60;
  int local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_28;
  
  switch(*param_2) {
  case 0:
    ppcVar3 = &local_a8;
    local_a0 = 4;
    local_a8 = "null";
    break;
  case 1:
    FUN_0121d138(param_1,0x22,1);
    piVar4 = param_2 + 2;
    local_40 = (undefined4 *)local_34;
    local_38 = 0;
    if (*param_2 != 1) {
      piVar4 = (int *)&DAT_0148bc10;
    }
    local_34[0] = 0;
    iStack_90 = piVar4[2];
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)piVar4 != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)piVar4;
    }
    local_98 = (int)puVar1;
    uStack_94 = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 01098e8c to 01098e97 has its CatchHandler @ 01098fd4 */
    FUN_01097440(&local_40,&local_98);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 01098eb0 to 01098ebb has its CatchHandler @ 01098fd0 */
    FUN_0121d03c(param_1,&local_30);
    FUN_0121c4d4(&local_40);
    FUN_0121d138(param_1,0x22,1);
    return;
  case 2:
    FUN_01099094(param_1,param_2 + 2);
    return;
  case 3:
    FUN_01099354(param_1,param_2 + 2);
    return;
  case 4:
    ppcVar3 = &local_50;
    bVar2 = (char)param_2[2] != '\0';
    local_50 = "false";
    if (bVar2) {
      local_50 = "true";
    }
    local_48 = 4;
    if (!bVar2) {
      local_48 = 5;
    }
    break;
  case 5:
    local_8c = 0;
    uStack_94 = 0;
    iStack_90 = 0;
    uStack_86 = 0;
    uStack_84 = 0;
    local_98 = 1;
                    /* try { // try from 01098f5c to 01098f63 has its CatchHandler @ 01098fbc */
    FUN_0104fa58(&local_98,*(undefined8 *)(param_2 + 2));
    ppcVar3 = &local_60;
    local_58 = local_98 + -1;
    local_60 = (char *)((ulong)&local_98 | 4);
    break;
  case 6:
    FUN_012377ec(*(undefined8 *)(param_2 + 2),&local_98);
    local_70 = (char *)((ulong)&local_98 | 4);
    ppcVar3 = &local_70;
    local_68 = local_98 + -1;
    break;
  default:
    goto switchD_01098e14_default;
  }
  FUN_0121d03c(param_1,ppcVar3);
switchD_01098e14_default:
  return;
}

