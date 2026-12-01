// rea decompile_all
// name: FUN_00d3a0f0
// address: 0xd3a0f0
// body: available
// range: 0xd3a0f0-0xd3a203 inclusive
// range: 0xd3a234-0xd3a2ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3a0f0(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined1 *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [16];
  
  lVar6 = *(long *)(param_1 + 0x1528);
  if (*(int *)(lVar6 + 0xdc) == 4) {
    uVar1 = *(uint *)(param_1 + 0x1580);
    if (*(uint *)(param_1 + 0x1584) == uVar1) goto LAB_00d3a244;
    if (*(int *)(param_1 + 0x1590) != 0) goto LAB_00d3a244;
    uVar2 = *(uint *)(param_1 + 0x1578);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar1 / uVar2;
    }
    lVar5 = *(long *)(*(long *)(param_1 + 0x1570) + (long)(int)(uVar1 - uVar4 * uVar2) * 8);
    local_e8 = (undefined1 *)((long)&uStack_e0 + 4);
    local_d8 = 0;
    uStack_d0 = 0;
    uStack_e0 = 0;
                    /* try { // try from 00d3a15c to 00d3a173 has its CatchHandler @ 00d3a214 */
    FUN_00cc1cc8(auStack_c8,lVar5,lVar5 + 0x10,&local_e8,lVar5 + 0x40,1,0,0xffffffffffffffff);
                    /* try { // try from 00d3a174 to 00d3a18b has its CatchHandler @ 00d3a204 */
    FUN_00ccd174(auStack_40,lVar6,auStack_c8,1);
    FUN_0121cd54(param_1 + 0x1588,auStack_40,0,0x7fffffff);
    FUN_0121c4d4(auStack_40);
    FUN_0121c4d4(auStack_68);
    FUN_006a769c(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_006a769c(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_006a769c(&local_d8);
    FUN_0121c4d4(&local_e8);
    while (lVar6 = *(long *)(param_1 + 0x1528), *(int *)(lVar6 + 0xdc) == 4) {
LAB_00d3a244:
      uVar1 = *(uint *)(param_1 + 0x15e8);
      if (*(uint *)(param_1 + 0x15ec) == uVar1 || *(int *)(param_1 + 0x15f8) != 0) {
        return;
      }
      uVar2 = *(uint *)(param_1 + 0x15e0);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar1 / uVar2;
      }
      iVar3 = uVar1 - uVar4 * uVar2;
      pvVar7 = *(void **)(*(long *)(param_1 + 0x15d8) + (long)iVar3 * 8);
      if ((*(int *)((long)pvVar7 + 0x80) != 2) || (*(long *)((long)pvVar7 + 0x88) != 0)) {
        FUN_00ccd174(auStack_c8,lVar6,(long)pvVar7 + 0x10,1);
        FUN_0121cd54(param_1 + 0x15f0,auStack_c8,0,0x7fffffff);
        FUN_0121c4d4(auStack_c8);
        return;
      }
      *(uint *)(param_1 + 0x15e8) = uVar1 + 1;
      *(undefined8 *)(*(long *)(param_1 + 0x15d8) + (long)iVar3 * 8) = 0;
      FUN_00cc1fd4(pvVar7);
      operator_delete(pvVar7);
    }
  }
  return;
}

