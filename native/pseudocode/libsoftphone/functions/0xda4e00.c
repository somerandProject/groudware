// rea decompile_all
// name: FUN_00da4e00
// address: 0xda4e00
// body: available
// range: 0xda4e00-0xda5127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da4ed4) */
/* WARNING: Removing unreachable block (ram,0x00da4eec) */
/* WARNING: Removing unreachable block (ram,0x00da50c0) */
/* WARNING: Removing unreachable block (ram,0x00da50d4) */
/* WARNING: Removing unreachable block (ram,0x00da50dc) */
/* WARNING: Removing unreachable block (ram,0x00da50e4) */
/* WARNING: Removing unreachable block (ram,0x00da50f8) */

long FUN_00da4e00(uint *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  long local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *param_1;
  if (uVar2 < 3) {
    local_70 = (&PTR_s_Disabled_013e7148)[(int)uVar2];
    local_68 = *(undefined4 *)(&DAT_002d8d84 + (long)(int)uVar2 * 4);
  }
  else {
    local_68 = 3;
    local_70 = "!!!";
  }
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "Mode";
  local_68 = 4;
                    /* try { // try from 00da4e88 to 00da4e93 has its CatchHandler @ 00da5128 */
  lVar6 = FUN_008ad5b4(param_2 + 0x20,&local_70);
  lVar9 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar12 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar4 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_80 = "CipherSuites";
  local_78 = 0xc;
  lVar6 = FUN_0081a9b4(param_2 + 0x10,&local_80);
  if (param_1[4] != 0) {
    lVar9 = 0;
    uVar13 = 0;
    do {
      lVar14 = *(long *)(param_1 + 2);
      local_70 = "CipherSuite";
      local_68 = 0xb;
      local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00da4f7c to 00da4f87 has its CatchHandler @ 00da5194 */
      lVar7 = FUN_0122afdc(lVar6 + 0x10,&local_88);
      if (*(int *)(local_88 + -4) != 0) {
        pvVar12 = (void *)(local_88 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar4 == 1) {
          operator_delete__(pvVar12);
        }
      }
      puVar1 = (undefined8 *)(lVar14 + lVar9);
      pcVar11 = (char *)*puVar1;
      local_68 = *(undefined4 *)(puVar1 + 1);
      local_70 = "";
      if (pcVar11 != (char *)0x0) {
        local_70 = pcVar11;
      }
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Identifier";
      local_68 = 10;
                    /* try { // try from 00da5000 to 00da500b has its CatchHandler @ 00da5180 */
      lVar8 = FUN_008ad5b4(lVar7 + 0x20,&local_70);
      lVar10 = *(long *)(lVar8 + 8);
      *(undefined8 *)(lVar8 + 8) = uVar5;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar12 = (void *)(lVar10 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar4 == 1) {
          operator_delete__(pvVar12);
        }
      }
      bVar3 = *(char *)(lVar14 + lVar9 + 0x11) != '\0';
      local_68 = 2;
      if (bVar3) {
        local_68 = 3;
      }
      local_70 = "No";
      if (bVar3) {
        local_70 = "Yes";
      }
                    /* try { // try from 00da5064 to 00da506b has its CatchHandler @ 00da5174 */
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Enabled";
      local_68 = 7;
                    /* try { // try from 00da507c to 00da5087 has its CatchHandler @ 00da513c */
      lVar7 = FUN_008ad5b4(lVar7 + 0x20,&local_70);
      lVar14 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar5;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar12 = (void *)(lVar14 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar4 == 1) {
          operator_delete__(pvVar12);
        }
      }
      uVar13 = uVar13 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar13 != param_1[4]);
  }
  return param_2;
}

