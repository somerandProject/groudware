// rea decompile_all
// name: FUN_00e0dbc0
// address: 0xe0dbc0
// body: available
// range: 0xe0dbc0-0xe0dd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e0dbc0(uint *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  void *pvVar7;
  ulong uVar8;
  char *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  local_90 = "Order";
  local_88 = 5;
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_90);
  puVar6 = *(undefined4 **)(lVar3 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_70 = puVar6;
  }
  local_68 = puVar6[-1];
  FUN_0121c414(auStack_80,&local_70);
  if (*param_1 != 0) {
    uVar8 = 0;
    do {
      if (uVar8 != 0) {
        local_a0 = &DAT_002b8fef;
        local_98 = 2;
                    /* try { // try from 00e0dc78 to 00e0dc83 has its CatchHandler @ 00e0dd54 */
        FUN_0121d03c(auStack_80,&local_a0);
      }
      uVar1 = param_1[uVar8 + 1];
      if (uVar1 < 6) {
        local_b0 = (&PTR_DAT_013e8178)[(int)uVar1];
        local_a8 = *(undefined4 *)(&DAT_002d9464 + (long)(int)uVar1 * 4);
      }
      else {
        local_a8 = 3;
        local_b0 = &DAT_002873af;
      }
                    /* try { // try from 00e0dcac to 00e0dcb7 has its CatchHandler @ 00e0dd58 */
      FUN_0121d03c(auStack_80,&local_b0);
      uVar8 = uVar8 + 1;
    } while (uVar8 != *param_1);
  }
  local_c0 = "Order";
  local_b8 = 5;
                    /* try { // try from 00e0dcdc to 00e0dcf3 has its CatchHandler @ 00e0dd50 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_c0);
  uVar4 = FUN_0121b69c(auStack_80);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(auStack_80);
  return param_2;
}

