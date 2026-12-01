// rea decompile_all
// name: FUN_011eca4c
// address: 0x11eca4c
// body: available
// range: 0x11eca4c-0x11ecc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011eca4c(undefined8 *param_1,int *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  size_t __n;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined2 *local_a0;
  int local_98;
  undefined2 *local_90;
  int local_88;
  int iStack_84;
  void *local_80;
  undefined8 local_78;
  long local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  
  local_60 = *(undefined8 *)(param_2 + 2);
  iVar1 = *param_2;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_58 = iVar1;
  iVar3 = FUN_0109c3dc(&local_60);
                    /* try { // try from 011eca98 to 011eca9f has its CatchHandler @ 011ecc18 */
  FUN_00bde0b8(&local_90,iVar1 - iVar3);
  iVar1 = *(int *)(param_3 + 1);
  iVar3 = *(int *)(param_4 + 1);
  uVar5 = (uint)((long)iVar3 + (long)iVar1);
  if (local_88 < (int)(uVar5 + 0xb)) {
                    /* try { // try from 011ecabc to 011ecac7 has its CatchHandler @ 011ecc08 */
    FUN_008f20c8(param_1,&local_80);
    local_88 = 0;
    if (iStack_84 != 0) {
      memset(local_90,0,(long)iStack_84);
    }
    if (local_90 != (undefined2 *)0x0) {
      operator_delete__(local_90);
    }
  }
  else {
    if (local_88 == 0) {
      iVar6 = 0;
    }
    else {
      memset(local_90,0xff,(long)local_88);
      iVar6 = local_88;
    }
    puVar2 = local_90;
    *local_90 = 0x100;
    *(undefined1 *)((long)local_90 + (long)(int)(local_88 + ~uVar5)) = 0;
    local_60 = *param_3;
    local_58 = *(int *)(param_3 + 1);
    lVar4 = (long)local_88 - ((long)iVar3 + (long)iVar1);
    local_70 = (long)local_90 + lVar4;
    local_68 = iVar6 - (int)lVar4;
    FUN_0070e68c(&local_70,&local_60);
    local_58 = *(int *)(param_4 + 1);
    local_60 = *param_4;
    local_70 = (long)puVar2 + ((long)local_88 - (long)local_58);
    local_68 = iVar6 - (int)((long)local_88 - (long)local_58);
    FUN_0070e68c(&local_70,&local_60);
    local_a0 = local_90;
    local_98 = local_88;
                    /* try { // try from 011ecba4 to 011ecbb3 has its CatchHandler @ 011ecc04 */
    FUN_011ec4c4(&local_60,&local_a0,param_2);
    *param_1 = local_90;
    param_1[1] = CONCAT44(iStack_84,local_88);
  }
  uVar5 = local_78._4_4_;
  __n = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar5 != 0) {
    memset(local_80,0,__n);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

