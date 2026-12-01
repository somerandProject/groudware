// rea decompile_all
// name: FUN_00e17bc0
// address: 0xe17bc0
// body: available
// range: 0xe17bc0-0xe17d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e17bc0(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  void *local_70;
  char *local_68;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined4 local_40;
  void *local_38;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar9 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar9 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x918) = "startClientTransaction";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  pvVar4 = operator_new(0x30);
                    /* try { // try from 00e17c68 to 00e17c6f has its CatchHandler @ 00e17d4c */
  FUN_0122c3d4(pvVar4,param_2);
  lVar10 = *(long *)(param_1 + 0x578);
  if (lVar10 != 0) {
    local_48 = "Headers";
    local_40 = 7;
                    /* try { // try from 00e17c94 to 00e17c9b has its CatchHandler @ 00e17d38 */
    local_38 = pvVar4;
    uVar5 = FUN_0081a9b4((long)pvVar4 + 0x10,&local_48);
    local_60 = 6;
    local_68 = "method";
                    /* try { // try from 00e17cb8 to 00e17cef has its CatchHandler @ 00e17d60 */
    lVar6 = FUN_008ad5b4((long)pvVar4 + 0x20,&local_68);
    puVar8 = *(undefined4 **)(lVar6 + 8);
    local_58 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_58 = puVar8;
    }
    local_50 = puVar8[-1];
    FUN_00de8f74(lVar10,uVar5,&local_58);
  }
  local_38 = (void *)0x0;
  local_70 = pvVar4;
                    /* try { // try from 00e17cfc to 00e17d03 has its CatchHandler @ 00e17d3c */
  uVar5 = FUN_00e26678(param_1 + 0x598,&local_70);
  pvVar4 = local_70;
  if (local_70 != (void *)0x0) {
    FUN_0122c6f4(local_70);
    operator_delete(pvVar4);
  }
  return uVar5;
}

