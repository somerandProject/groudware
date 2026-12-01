// rea decompile_all
// name: FUN_00fd33d4
// address: 0xfd33d4
// body: available
// range: 0xfd33d4-0xfd3533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd33d4(long param_1,int param_2,uint *param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  ulong uVar10;
  ulong uVar11;
  long local_58;
  
  uVar3 = *(uint *)(param_1 + 0x58);
  if ((uVar3 == 0) || (*(short *)(param_1 + 0x3c) == 0)) {
    *param_3 = 0;
  }
  else {
    uVar10 = (ulong)(uVar3 + 0x1000) + 0xffffffff021 >> 0xc;
    if ((int)uVar10 < 0) {
      uVar7 = 0;
    }
    else {
      uVar11 = (ulong)(param_2 * 0x17f & 0x1fff);
      do {
        iVar5 = FUN_00fcf21c(param_1,uVar10 & 0xffffffff,&local_58);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = (int)uVar10;
        lVar2 = 0x88;
        if (iVar5 != 0) {
          lVar2 = 0;
        }
        iVar1 = 0;
        if (iVar5 != 0) {
          iVar1 = iVar5 * 0x1000 + -0x22;
        }
        uVar7 = 0;
        puVar9 = (ushort *)(local_58 + 0x4000 + uVar11 * 2);
        if (*puVar9 != 0) {
          uVar8 = 0xffffdfff;
          uVar10 = uVar11;
          uVar6 = uVar7;
          do {
            uVar7 = uVar6;
            if ((iVar1 + (uint)*puVar9 <= uVar3) &&
               (uVar7 = iVar1 + (uint)*puVar9,
               *(int *)(local_58 + lVar2 + -4 + (ulong)*puVar9 * 4) != param_2)) {
              uVar7 = uVar6;
            }
            bVar4 = 0xfffffffe < uVar8;
            uVar8 = uVar8 + 1;
            if (bVar4) {
              FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xc88e,
                           "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
              return 0xb;
            }
            uVar10 = (ulong)((int)uVar10 + 1U & 0x1fff);
            puVar9 = (ushort *)(local_58 + 0x4000 + uVar10 * 2);
            uVar6 = uVar7;
          } while (*puVar9 != 0);
        }
        uVar10 = (ulong)(iVar5 - 1);
      } while ((0 < iVar5) && (uVar7 == 0));
    }
    *param_3 = uVar7;
  }
  return 0;
}

