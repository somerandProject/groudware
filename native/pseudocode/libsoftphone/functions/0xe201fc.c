// rea decompile_all
// name: FUN_00e201fc
// address: 0xe201fc
// body: available
// range: 0xe201fc-0xe2031f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e201fc(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "parseUri";
  *(uint *)(param_1 + 0x914) = uVar6 + 1;
  local_30 = *param_3;
  local_28 = *(undefined4 *)(param_3 + 1);
  FUN_0121c414(auStack_50,&local_30);
                    /* try { // try from 00e202b0 to 00e202ff has its CatchHandler @ 00e20320 */
  uVar4 = FUN_0121dcc0(auStack_50,0,0x3c,1);
  puVar5 = (undefined8 *)FUN_0121d138(uVar4,0x3e,1);
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
    local_40 = (undefined4 *)*puVar5;
  }
  local_38 = *(undefined4 *)(puVar5 + 1);
  uVar3 = FUN_00e20030(param_1,param_2,&local_40);
  FUN_0121c4d4(auStack_50);
  return uVar3 & 1;
}

