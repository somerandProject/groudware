// rea decompile_all
// name: thunk_FUN_01336bcc
// address: 0x13368b8
// body: available
// range: 0x13368b8-0x13368bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * thunk_FUN_01336bcc(uint param_1,uint param_2,uint *param_3,size_t *param_4)

{
  size_t __size;
  int iVar1;
  float __x;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  float *pfVar8;
  float fStack_58;
  float fStack_54;
  
  __size = (-(ulong)(param_1 - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(param_1 - 1) << 3) + 0x110;
  if (param_4 == (size_t *)0x0) {
    puVar2 = malloc(__size);
  }
  else {
    if (param_3 == (uint *)0x0) {
      *param_4 = __size;
      return (uint *)0x0;
    }
    puVar2 = (uint *)0x0;
    if (__size <= *param_4) {
      puVar2 = param_3;
    }
    *param_4 = __size;
  }
  if (puVar2 != (uint *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    if (0 < (int)param_1) {
      uVar7 = 0;
      pfVar8 = (float *)(puVar2 + 0x43);
      do {
        __x = ((float)(int)uVar7 * -6.2831855) / (float)(int)param_1;
        if (param_2 != 0) {
          __x = -__x;
        }
        sincosf(__x,&fStack_54,&fStack_58);
        uVar7 = uVar7 + 1;
        pfVar8[-1] = fStack_58;
        *pfVar8 = fStack_54;
        pfVar8 = pfVar8 + 2;
      } while (param_1 != uVar7);
    }
    uVar5 = 4;
    puVar3 = puVar2 + 2;
    uVar6 = param_1;
    do {
      while( true ) {
        iVar1 = 0;
        if (uVar5 != 0) {
          iVar1 = (int)uVar6 / (int)uVar5;
        }
        if (uVar6 == iVar1 * uVar5) break;
        if (uVar5 == 4) {
          uVar4 = 2;
        }
        else if (uVar5 == 2) {
          uVar4 = 3;
        }
        else {
          uVar4 = uVar5 + 2;
        }
        uVar5 = uVar6;
        if ((float)(int)uVar4 <= (float)(int)SQRT((float)(int)param_1)) {
          uVar5 = uVar4;
        }
      }
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (int)uVar6 / (int)uVar5;
      }
      *puVar3 = uVar5;
      puVar3[1] = uVar4;
      puVar3 = puVar3 + 2;
      uVar6 = uVar4;
    } while (1 < (int)uVar4);
  }
  return puVar2;
}

