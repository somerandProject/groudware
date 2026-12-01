// rea decompile_all
// name: FUN_01223674
// address: 0x1223674
// body: available
// range: 0x1223674-0x1223807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01223674(long *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  long local_70;
  int local_68;
  
  iVar8 = (int)param_1[1];
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  if (iVar8 < 1) {
    uVar7 = 0;
  }
  else {
    uVar10 = 0;
    uVar7 = 0;
    do {
      puVar11 = (undefined4 *)*param_1;
      iVar9 = (int)uVar10;
      lVar12 = (long)iVar9;
      local_68 = iVar8 - iVar9;
      puVar1 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar1 = puVar11;
      }
      local_70 = (long)puVar1 + lVar12;
      iVar3 = FUN_01223570(&local_70);
      if (iVar3 == 3) {
        if ((((*(char *)((long)puVar11 + lVar12) != -0x1e) ||
             (*(char *)((long)puVar11 + lVar12 + 1) != -0x80)) ||
            (uVar2 = *(byte *)((long)puVar11 + lVar12 + 2) - 0x8e, 0x20 < uVar2)) ||
           ((1L << ((ulong)uVar2 & 0x3f) & 0x1f0000003U) == 0)) goto LAB_0122375c;
        uVar10 = (ulong)(iVar9 + 3);
      }
      else if (iVar3 == 0) {
        uVar10 = (ulong)(iVar9 + 1);
      }
      else {
LAB_0122375c:
        iVar6 = (int)uVar7;
        if (iVar6 < iVar9) {
          if (iVar3 != 0) {
            uVar10 = lVar12 + 1;
            uVar7 = (long)iVar6 + 1;
            iVar3 = iVar3 + -1;
            *(undefined1 *)((long)puVar11 + (long)iVar6) = *(undefined1 *)((long)puVar11 + lVar12);
            uVar4 = uVar7;
            uVar5 = uVar10;
            if (iVar3 != 0) {
              do {
                uVar10 = uVar5 + 1;
                uVar7 = uVar4 + 1;
                iVar3 = iVar3 + -1;
                *(undefined1 *)(*param_1 + uVar4) = *(undefined1 *)(*param_1 + uVar5);
                uVar4 = uVar7;
                uVar5 = uVar10;
              } while (iVar3 != 0);
            }
            iVar8 = (int)param_1[1];
          }
        }
        else {
          uVar7 = (ulong)(uint)(iVar3 + iVar6);
          uVar10 = (ulong)(uint)(iVar3 + iVar9);
        }
      }
    } while ((int)uVar10 < iVar8);
  }
                    /* try { // try from 012237cc to 012237db has its CatchHandler @ 01223808 */
  FUN_0121cf68(param_1,uVar7 & 0xffffffff,0);
  FUN_0121c4d4(&local_80);
  return param_1;
}

