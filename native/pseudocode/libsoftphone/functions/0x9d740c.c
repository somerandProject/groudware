// rea decompile_all
// name: FUN_009d740c
// address: 0x9d740c
// body: available
// range: 0x9d740c-0x9d7627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d740c(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar7 = 0;
  while( true ) {
    local_70 = "proxy";
    local_68 = 5;
    lVar2 = FUN_0081a9b4(*(long *)(param_1 + 8) + 0x38,&local_70);
    local_78 = *(undefined4 *)(param_1 + 0x18);
    local_80 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      local_80 = *(undefined4 **)(param_1 + 0x10);
    }
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_80);
    local_70 = "items";
    local_68 = 5;
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_70);
    if (*(int *)(lVar2 + 0x18) <= lVar7) break;
    local_70 = "proxy";
    local_68 = 5;
    lVar2 = FUN_0081a9b4(*(long *)(param_1 + 8) + 0x38,&local_70);
    local_78 = *(undefined4 *)(param_1 + 0x18);
    local_80 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      local_80 = *(undefined4 **)(param_1 + 0x10);
    }
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_80);
    local_70 = "items";
    local_68 = 5;
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_70);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
    local_70 = "legacy";
    local_68 = 6;
    puVar3 = (undefined4 *)FUN_0121b4a8(&local_70);
    if (puVar3[-1] != 0) {
      FUN_013a0a00(1,puVar3 + -2);
    }
    local_78 = 1;
    local_80 = puVar3;
                    /* try { // try from 009d7554 to 009d755b has its CatchHandler @ 009d7648 */
    pvVar4 = operator_new(0x30);
                    /* try { // try from 009d7560 to 009d756b has its CatchHandler @ 009d7638 */
    FUN_009d648c(pvVar4,uVar6,&local_80);
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == *(int *)(param_1 + 0x3c)) {
                    /* try { // try from 009d7580 to 009d7593 has its CatchHandler @ 009d7628 */
      FUN_009d9fd4(param_1 + 0x30,(long)iVar1,0,pvVar4,1);
    }
    else {
      *(void **)(*(long *)(param_1 + 0x30) + (long)iVar1 * 8) = pvVar4;
      *(int *)(param_1 + 0x38) = iVar1 + 1;
    }
    if (local_80[-1] != 0) {
      puVar5 = local_80 + -2;
      iVar1 = FUN_013a0a00(0xffffffff,puVar5);
      if (iVar1 == 1) {
        operator_delete__(puVar5);
      }
    }
    if (puVar3[-1] != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,puVar3 + -2);
      if (iVar1 == 1) {
        operator_delete__(puVar3 + -2);
      }
    }
    lVar7 = lVar7 + 1;
  }
  return;
}

