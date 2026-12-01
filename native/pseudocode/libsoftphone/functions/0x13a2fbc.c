// rea decompile_all
// name: FUN_013a2fbc
// address: 0x13a2fbc
// body: available
// range: 0x13a2fbc-0x13a32cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a316c to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a31a4 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a31e0 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a321c to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3258 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3290 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a32cc to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_013a2fbc(undefined8 param_1,long *param_2,uint *param_3,uint param_4,long param_5)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  
  if (0xc < (param_4 & 0xf)) {
code_r0x013a3298:
    fprintf((FILE *)srand,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar8 = (uint *)*param_2;
  switch(param_4 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    plVar2 = *(long **)puVar8;
    *param_2 = (long)(puVar8 + 2);
    break;
  case 1:
    plVar2 = (long *)FUN_013a32d0(param_2,param_3);
    break;
  case 2:
    plVar2 = (long *)(ulong)(ushort)*puVar8;
    *param_2 = (long)puVar8 + 2;
    break;
  case 3:
    plVar2 = (long *)(ulong)*puVar8;
    *param_2 = (long)(puVar8 + 1);
    break;
  default:
    goto code_r0x013a3298;
  case 9:
    uVar5 = 0;
    uVar3 = 0;
    puVar4 = puVar8;
    puVar7 = puVar8;
    do {
      if (puVar7 == param_3) {
        fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
        fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar1 = (byte)*puVar7;
      puVar4 = (uint *)((long)puVar4 + 1);
      uVar6 = uVar5 & 0x3f;
      uVar5 = uVar5 + 7;
      uVar3 = ((ulong)bVar1 & 0x7f) << uVar6 | uVar3;
      puVar7 = (uint *)((long)puVar7 + 1);
    } while ((char)bVar1 < '\0');
    uVar6 = -1L << (uVar5 & 0x3f);
    *param_2 = (long)puVar4;
    if (((int)uVar5 - 7U < 0x39 & bVar1 >> 6) == 0) {
      uVar6 = 0;
    }
    plVar2 = (long *)(uVar3 | uVar6);
    break;
  case 10:
    plVar2 = (long *)(long)(short)*puVar8;
    *param_2 = (long)puVar8 + 2;
    break;
  case 0xb:
    plVar2 = (long *)(long)(int)*puVar8;
    *param_2 = (long)(puVar8 + 1);
  }
  param_4 = param_4 & 0xff;
  switch(param_4 >> 4 & 7) {
  case 0:
    goto code_r0x013a3108;
  case 1:
    plVar2 = (long *)((long)plVar2 + (long)puVar8);
code_r0x013a3108:
    if (param_4 >> 7 != 0) {
LAB_013a310c:
      plVar2 = (long *)*plVar2;
    }
    return plVar2;
  case 2:
    fprintf((FILE *)srand,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_textrel pointer encoding not supported");
    fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
    if (param_5 == 0) {
      fprintf((FILE *)srand,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_datarel is invalid with a datarelBase of 0");
      fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar2 = (long *)((long)plVar2 + param_5);
    if (param_4 >> 7 == 0) {
      return plVar2;
    }
    goto LAB_013a310c;
  case 4:
    fprintf((FILE *)srand,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_funcrel pointer encoding not supported");
    fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    fprintf((FILE *)srand,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_aligned pointer encoding not supported");
    fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
    abort();
  default:
    fprintf((FILE *)srand,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
    abort();
  }
}

