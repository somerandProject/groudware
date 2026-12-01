// rea decompile_all
// name: FUN_00de82ec
// address: 0xde82ec
// body: available
// range: 0xde82ec-0xde842f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00de83f0) */
/* WARNING: Removing unreachable block (ram,0x00de8408) */

long FUN_00de82ec(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  plVar1 = (long *)(param_1 + 0x30);
  iVar4 = FUN_00de8c24(plVar1);
  if ((iVar4 == *(int *)(param_1 + 0x38)) ||
     (puVar9 = *(undefined8 **)(*plVar1 + (long)iVar4 * 0x10 + 8), puVar9 == (undefined8 *)0x0)) {
    puVar9 = operator_new(0x10);
    local_50 = 0;
    *puVar9 = 0;
    puVar9[1] = 0;
                    /* try { // try from 00de8350 to 00de835f has its CatchHandler @ 00de8430 */
    local_58 = puVar9;
    FUN_00de8480(plVar1,param_2,&local_58);
    puVar3 = local_58;
    if (local_58 != (undefined8 *)0x0) {
      FUN_00805638(local_58);
      operator_delete(puVar3);
    }
    local_58 = (undefined8 *)0xffffffffffffffff;
  }
  uStack_48 = param_4[1];
  local_50 = *param_4;
  uVar10 = *param_3;
  uVar2 = *(undefined4 *)(param_3 + 1);
  uVar5 = FUN_0121b4a8(&local_50);
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar2);
                    /* try { // try from 00de83a4 to 00de83af has its CatchHandler @ 00de844c */
  local_50 = uVar10;
  lVar6 = FUN_008ad5b4(puVar9,&local_50);
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar4 == 1) {
      operator_delete__(pvVar8);
    }
  }
  return param_1;
}

