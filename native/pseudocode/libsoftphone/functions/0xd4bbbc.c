// rea decompile_all
// name: FUN_00d4bbbc
// address: 0xd4bbbc
// body: available
// range: 0xd4bbbc-0xd4bd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4bbbc(undefined8 param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  void *local_38;
  
  lVar7 = *param_3;
  if (*(int *)(lVar7 + 0x78) == 0) {
    FUN_0121c350(auStack_60,*(long *)(param_2 + 0xd8) + 0xe0,0,0x7fffffff);
    local_68 = 1;
    local_70 = &DAT_002c6263;
                    /* try { // try from 00d4bc2c to 00d4bcbb has its CatchHandler @ 00d4bd48 */
    uVar4 = FUN_0121d03c(auStack_60,&local_70);
    local_80 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x20) != (undefined4 *)0x0) {
      local_80 = *(undefined4 **)(param_2 + 0x20);
    }
    local_78 = *(undefined4 *)(param_2 + 0x28);
    uVar4 = FUN_0121d03c(uVar4,&local_80);
    lVar6 = lVar7 + 0x90;
    uVar5 = FUN_01166c2c(lVar6,6);
    uVar2 = *(undefined4 *)(lVar7 + 0x98);
    FUN_01163f80(lVar6,(int)uVar5 + 4,uVar5 >> 0x20,uVar4);
    iVar8 = (int)(uVar5 >> 0x20);
    uVar1 = iVar8 + 6;
    if (-1 < (int)(iVar8 + 3U)) {
      uVar1 = iVar8 + 3U;
    }
    FUN_01166dac(lVar6,uVar5,uVar2,(uVar1 & 0xfffffffc) - iVar8);
    FUN_0121c4d4(auStack_60);
    lVar7 = *param_3;
    *(undefined4 *)(lVar7 + 0xa8) = 0;
    lVar6 = *(long *)(param_2 + 0xd8) + 0xf0;
  }
  else {
    lVar6 = param_2 + 0x30;
    *(undefined4 *)(lVar7 + 0xa8) = 0;
  }
  FUN_011680e4(lVar7 + 0x78,lVar7 + 0xa0,lVar6,1);
  lVar7 = *(long *)(param_2 + 0x130);
  local_38 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00d4bcf8 to 00d4bcff has its CatchHandler @ 00d4bd34 */
  FUN_00d84174(lVar7 + 8,&local_38);
  pvVar3 = local_38;
  if (local_38 != (void *)0x0) {
    FUN_00d5533c(local_38);
    operator_delete(pvVar3);
  }
  return;
}

