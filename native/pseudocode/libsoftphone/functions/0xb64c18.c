// rea decompile_all
// name: FUN_00b64c18
// address: 0xb64c18
// body: available
// range: 0xb64c18-0xb64e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b64c18(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  void *__s2;
  long lVar12;
  uint uVar13;
  undefined4 local_b0 [6];
  undefined1 auStack_98 [16];
  undefined4 local_88 [6];
  void *local_70;
  int local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar11 = 0;
  __s2 = (void *)*param_2;
  if (0 < (int)uVar3) {
    lVar12 = *param_1;
    iVar7 = *(int *)((long)__s2 + -4);
    uVar13 = uVar3;
    do {
      uVar4 = uVar13 >> 1;
      puVar8 = (undefined8 *)(lVar12 + (long)(int)(uVar4 + uVar11) * 0x28);
      iVar10 = *(int *)(puVar8 + 1);
      iVar6 = iVar7;
      if (iVar10 <= iVar7) {
        iVar6 = iVar10;
      }
      if (iVar6 == 0) {
LAB_00b64c68:
        bVar5 = iVar10 != iVar7 && iVar10 < iVar7;
      }
      else {
        puVar9 = (undefined4 *)*puVar8;
        puVar2 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          puVar2 = puVar9;
        }
        iVar6 = memcmp(puVar2,__s2,(long)iVar6);
        bVar5 = iVar6 < 0;
        if (iVar6 == 0) goto LAB_00b64c68;
      }
      uVar1 = uVar13 + ~uVar4;
      uVar13 = uVar4;
      if (bVar5) {
        uVar11 = uVar4 + uVar11 + 1;
        uVar13 = uVar1;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar11 == uVar3) {
    iVar10 = *(int *)((long)__s2 + -4);
  }
  else {
    iVar10 = *(int *)((long)__s2 + -4);
    lVar12 = *param_1;
    puVar8 = (undefined8 *)(lVar12 + (long)(int)uVar11 * 0x28);
    iVar6 = *(int *)(puVar8 + 1);
    iVar7 = iVar10;
    if (iVar6 <= iVar10) {
      iVar7 = iVar6;
    }
    if (iVar7 == 0) {
      if (iVar6 == iVar10) goto LAB_00b64de0;
    }
    else {
      puVar9 = (undefined4 *)*puVar8;
      puVar2 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        puVar2 = puVar9;
      }
      iVar7 = memcmp(puVar2,__s2,(long)iVar7);
      if (iVar7 == 0 && iVar6 == iVar10) goto LAB_00b64de0;
    }
  }
  local_b0[0] = 0;
                    /* try { // try from 00b64d64 to 00b64d73 has its CatchHandler @ 00b64e38 */
  local_70 = __s2;
  local_68 = iVar10;
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 0;
                    /* try { // try from 00b64d7c to 00b64d87 has its CatchHandler @ 00b64e28 */
  FUN_0073ae24(local_88,local_b0);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b64d94 to 00b64dbf has its CatchHandler @ 00b64e18 */
    FUN_0073ac58(param_1,uVar11,0,auStack_98);
  }
  else {
    FUN_0073b220(param_1,uVar11,0,auStack_98);
  }
                    /* try { // try from 00b64dc0 to 00b64dc7 has its CatchHandler @ 00b64e14 */
  FUN_01096c14(local_88);
  FUN_0121c4d4(auStack_98);
                    /* try { // try from 00b64dd0 to 00b64dd7 has its CatchHandler @ 00b64e10 */
  FUN_01096c14(local_b0);
  lVar12 = *param_1;
LAB_00b64de0:
  return lVar12 + (long)(int)uVar11 * 0x28 + 0x10;
}

