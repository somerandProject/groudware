// rea decompile_all
// name: FUN_00eed918
// address: 0xeed918
// body: available
// range: 0xeed918-0xeedad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eed918(long param_1,long param_2,char *param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  
  if (0 < (int)param_5) {
    uVar7 = 0;
    do {
      lVar3 = FUN_00eedbe8(*(undefined4 *)(param_2 + uVar7 * 4));
      lVar3 = ((lVar3 << 0x30) + -0x82a000000000000 >> 0x30) * 0x8cb;
      cVar6 = (char)((ulong)lVar3 >> 0x10);
      *(char *)(param_1 + uVar7) = cVar6;
      uVar5 = (uint)cVar6;
      if ((int)uVar5 < (int)*param_3) {
        uVar5 = (int)((ulong)lVar3 >> 0x10) + 1;
        *(char *)(param_1 + uVar7) = (char)uVar5;
      }
      uVar5 = uVar5 & ((int)(char)uVar5 >> 7 ^ 0xffffffffU);
      if ('>' < (char)uVar5) {
        uVar5 = 0x3f;
      }
      *(char *)(param_1 + uVar7) = (char)uVar5;
      cVar6 = *param_3;
      if ((int)uVar7 == 0 && param_4 == 0) {
        uVar8 = (int)cVar6 - 4;
        uVar5 = uVar5 & 0xff;
        uVar1 = uVar8;
        if ((int)uVar8 <= (int)uVar5) {
          uVar1 = uVar5;
        }
        if ((int)uVar5 <= (int)uVar8) {
          uVar8 = 0x3f;
        }
        cVar4 = (char)uVar8;
        if (cVar6 < 0x44) {
          cVar4 = (char)uVar1;
        }
        *(char *)(param_1 + uVar7) = cVar4;
        *param_3 = cVar4;
      }
      else {
        cVar6 = (char)uVar5 - cVar6;
        *(char *)(param_1 + uVar7) = cVar6;
        iVar9 = *param_3 + 8;
        if (iVar9 < cVar6) {
          cVar6 = (char)iVar9 + (char)(((int)cVar6 - (int)*param_3) + 0x1f9U >> 1);
          *(char *)(param_1 + uVar7) = cVar6;
        }
        if (cVar6 < -3) {
          cVar6 = -4;
        }
        if ('#' < cVar6) {
          cVar6 = '$';
        }
        *(char *)(param_1 + uVar7) = cVar6;
        if (iVar9 < cVar6) {
          cVar6 = *param_3 + (cVar6 * '\x02' - (char)iVar9);
          *param_3 = cVar6;
          if ('>' < cVar6) {
            cVar6 = '?';
          }
        }
        else {
          cVar6 = *param_3 + cVar6;
        }
        *param_3 = cVar6;
        *(char *)(param_1 + uVar7) = *(char *)(param_1 + uVar7) + '\x04';
        cVar4 = *param_3;
      }
      iVar9 = (cVar4 * 0x1d1c71 >> 0x10) + 0x82a;
      if (0xf7e < iVar9) {
        iVar9 = 0xf7f;
      }
      uVar2 = FUN_00eedc40(iVar9);
      *(undefined4 *)(param_2 + uVar7 * 4) = uVar2;
      uVar7 = uVar7 + 1;
    } while (param_5 != uVar7);
  }
  return;
}

