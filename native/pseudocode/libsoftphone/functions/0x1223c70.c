// rea decompile_all
// name: FUN_01223c70
// address: 0x1223c70
// body: available
// range: 0x1223c70-0x1223d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_01223c70(long param_1,long *param_2,long *param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined *local_60;
  undefined4 local_58;
  
  FUN_0121cf3c(param_1,(int)param_2[1] + *(int *)(param_1 + 8));
  if ((int)param_2[1] != 0) {
    uVar5 = 0;
    do {
      bVar2 = *(byte *)(*param_2 + uVar5);
      uVar3 = (ulong)bVar2;
      if ((char)bVar2 < '\0') {
LAB_01223d34:
        lVar4 = 0;
        do {
          if (-lVar4 == (long)(int)param_3[1]) goto LAB_01223ccc;
          pbVar1 = (byte *)(*param_3 + (long)(int)param_3[1] + -1 + lVar4);
          lVar4 = lVar4 + -1;
        } while (*pbVar1 != bVar2);
        if ((int)lVar4 != 0) goto LAB_01223d6c;
LAB_01223ccc:
        local_60 = &UNK_00322a8b + uVar3 * 4;
        local_58 = 3;
        FUN_0121d03c(param_1,&local_60);
      }
      else {
        if ((*(byte *)(uVar3 + __ctype_ + 1) & 7) == 0) {
          if ((bVar2 != 0x20) || ((char)param_3[2] == '\0')) goto LAB_01223d34;
          uVar3 = 0x2b;
        }
LAB_01223d6c:
        FUN_0121d138(param_1,uVar3,1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != *(uint *)(param_2 + 1));
  }
  return param_1;
}

