// rea decompile_all
// name: FUN_00c406a0
// address: 0xc406a0
// body: available
// range: 0xc406a0-0xc407e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c406a0(uint param_1,undefined8 *param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  
  __s2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_3 + 4) != (undefined4 *)0x0) {
    __s2 = *(undefined4 **)(param_3 + 4);
  }
  if ((int)param_1 < 1) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    uVar6 = *param_3;
    uVar7 = param_3[1];
    iVar4 = *(int *)(param_3 + 8);
    uVar8 = param_3[0xc];
    lVar14 = *(long *)*param_2;
    do {
      uVar10 = param_1 >> 1;
      uVar2 = uVar10 + iVar13;
      uVar9 = *(ushort *)
               (lVar14 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5));
      bVar11 = uVar9 < uVar6;
      if (uVar9 == uVar6) {
        lVar3 = lVar14 + (long)(int)uVar2 * 0x20;
        bVar11 = *(ushort *)(lVar3 + 2) < uVar7;
        if (*(ushort *)(lVar3 + 2) == uVar7) {
          iVar5 = *(int *)(lVar3 + 0x10);
          iVar12 = iVar4;
          if (iVar5 <= iVar4) {
            iVar12 = iVar5;
          }
          if (iVar12 != 0) {
            __s1 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar3 + 8) != (undefined4 *)0x0) {
              __s1 = *(undefined4 **)(lVar3 + 8);
            }
            iVar12 = memcmp(__s1,__s2,(long)iVar12);
            bVar11 = iVar12 < 0;
            if (iVar12 != 0) goto LAB_00c4070c;
          }
          bVar11 = iVar5 < iVar4;
          if (iVar5 == iVar4) {
            uVar9 = *(ushort *)(lVar14 + (long)(int)uVar2 * 0x20 + 0x18);
            bVar11 = uVar9 != uVar8 && uVar9 < uVar8;
          }
        }
      }
LAB_00c4070c:
      uVar1 = param_1 + ~uVar10;
      param_1 = uVar10;
      if (bVar11) {
        iVar13 = uVar2 + 1;
        param_1 = uVar1;
      }
    } while (0 < (int)param_1);
  }
  return iVar13;
}

