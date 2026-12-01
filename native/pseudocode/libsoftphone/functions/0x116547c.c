// rea decompile_all
// name: FUN_0116547c
// address: 0x116547c
// body: available
// range: 0x116547c-0x116562b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116547c(long *param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  int local_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  
  local_90 = (undefined4 *)local_84;
  local_88 = 0;
  iVar4 = (int)((ulong)param_4 >> 0x20);
  local_84[0] = 0;
  local_98 = 0;
  local_70 = CONCAT44(local_70._4_4_,(int)local_70);
  if (3 < iVar4) {
    lVar2 = param_4 << 0x20;
    lVar3 = *param_1;
    local_98 = (ulong)(CONCAT14(*(undefined1 *)(lVar3 + (lVar2 + 0x700000000 >> 0x20)),
                                (uint)*(byte *)(lVar3 + (lVar2 + 0x600000000 >> 0x20))) &
                      0xff00000007);
    if (iVar4 + -4 == 0) {
      local_88 = 0;
      local_84[0] = 0;
      local_70 = CONCAT44(local_70._4_4_,(int)local_70);
    }
    else {
      local_70 = lVar3 + (lVar2 + 0x800000000 >> 0x20);
                    /* try { // try from 01165520 to 0116553b has its CatchHandler @ 0116564c */
      local_68 = iVar4 + -4;
      FUN_0121cc9c(&local_90,&local_70);
    }
  }
  uStack_a8 = param_3[1];
  local_b0 = *param_3;
  uVar1 = FUN_0121d03c(param_2,&local_b0);
  local_b8 = 2;
  local_c0 = &DAT_002a204e;
                    /* try { // try from 01165550 to 01165557 has its CatchHandler @ 01165648 */
  FUN_0121d03c(uVar1,&local_c0);
  if (iVar4 < 4) {
    local_70 = *param_1 + (long)((int)param_4 + 4);
                    /* try { // try from 01165574 to 01165583 has its CatchHandler @ 01165644 */
    local_68 = iVar4;
    FUN_0108dfb0(param_2,&local_70,0);
  }
  else {
    local_64 = 0;
    local_70._4_4_ = 0;
    local_68 = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    local_70._0_4_ = 1;
                    /* try { // try from 011655b0 to 011655b7 has its CatchHandler @ 0116562c */
    FUN_0104f834(&local_70,local_98._4_4_ + (int)local_98 * 100);
    local_48 = (int)local_70 + -1;
                    /* try { // try from 011655c8 to 01165607 has its CatchHandler @ 0116564c */
    local_50 = (ulong)&local_70 | 4;
    uVar1 = FUN_0121d03c(param_2,&local_50);
    uVar1 = FUN_0121d138(uVar1,0x3a,1);
    local_80 = &DAT_002bc31a;
    if (local_90 != (undefined4 *)0x0) {
      local_80 = local_90;
    }
    local_78 = local_88;
    FUN_0121d03c(uVar1,&local_80);
  }
  FUN_0121c4d4(&local_90);
  return;
}

