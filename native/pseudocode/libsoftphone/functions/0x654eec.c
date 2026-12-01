// rea decompile_all
// name: FUN_00654eec
// address: 0x654eec
// body: available
// range: 0x654eec-0x6550ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0065500c) */

void FUN_00654eec(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  long lStack_48;
  
  pcVar5 = *(char **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if ((pcVar5 == (char *)0x0) || (*pcVar5 != '\0')) {
                    /* try { // try from 00654f2c to 00654f33 has its CatchHandler @ 0065512c */
    pvVar3 = operator_new(0x30);
    lStack_48 = param_2[1];
    local_50 = (char *)*param_2;
                    /* try { // try from 00654f40 to 00654f53 has its CatchHandler @ 00655144 */
    uVar1 = FUN_008f7a80(&local_50);
    FUN_008f99ac(pvVar3,uVar1);
  }
  else {
    pcVar5 = *(char **)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 != '\0')) {
      lStack_48 = CONCAT44(lStack_48._4_4_,7);
      local_50 = "default";
                    /* try { // try from 00654f8c to 00654fab has its CatchHandler @ 00655124 */
      local_60 = (char *)FUN_0121b4a8(&local_50);
      local_58 = 0;
    }
    else {
      FUN_00727708(&local_60,param_4);
    }
                    /* try { // try from 00654fac to 00654fb3 has its CatchHandler @ 006550f0 */
    pvVar3 = operator_new(0x30);
                    /* try { // try from 00654fb8 to 00654fbf has its CatchHandler @ 006550e0 */
    uVar4 = FUN_012a1534(param_3);
    uVar1 = local_58;
    pcVar5 = local_60;
    if (*(int *)(local_60 + -4) != 0) {
      FUN_013a0a00(1,local_60 + -8);
    }
    local_50 = pcVar5;
    lStack_48 = CONCAT44(lStack_48._4_4_,uVar1);
                    /* try { // try from 00654fe8 to 00654ff7 has its CatchHandler @ 006550ac */
    FUN_00998540(pvVar3,uVar4,&local_50);
    if (*(int *)(local_50 + -4) != 0) {
      pcVar5 = local_50 + -8;
      iVar2 = FUN_013a0a00(0xffffffff,pcVar5);
      if (iVar2 == 1) {
        operator_delete__(pcVar5);
      }
    }
    if (*(int *)(local_60 + -4) != 0) {
      pcVar5 = local_60 + -8;
      iVar2 = FUN_013a0a00(0xffffffff,pcVar5);
      if (iVar2 == 1) {
        operator_delete__(pcVar5);
      }
    }
  }
                    /* try { // try from 00655080 to 00655093 has its CatchHandler @ 00655134 */
  FUN_012a1420(param_1,pvVar3,&LAB_00657dbc);
  return;
}

