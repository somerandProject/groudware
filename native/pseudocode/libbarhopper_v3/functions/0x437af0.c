// rea decompile_all
// name: FUN_00437af0
// address: 0x437af0
// body: available
// range: 0x437af0-0x437cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x437cc0 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x437cd4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00437af0(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  void *__ptr;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * -0x3333333333333333) < param_2) {
    if (0x333333333333333 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar12 = param_1[1];
    lVar6 = FUN_004855e0(param_2 * 0x50);
    lVar5 = lVar12 - (long)__ptr;
    lVar11 = lVar6 + lVar5;
    lVar1 = lVar6 + param_2 * 0x50;
    if (lVar5 == 0) {
      *param_1 = lVar11;
      param_1[1] = lVar11;
      param_1[2] = lVar1;
    }
    else {
      lVar7 = 0;
      lVar8 = lVar6 + (lVar5 >> 4) * 0x10;
      do {
        lVar2 = lVar12 + lVar7;
        lVar3 = lVar8 + lVar7;
        *(undefined8 *)(lVar3 + -0x50) = *(undefined8 *)(lVar2 + -0x50);
        lVar9 = *(long *)(lVar2 + -0x48);
        *(long *)(lVar3 + -0x48) = lVar9;
        lVar10 = *(long *)(lVar2 + -0x40);
        *(long *)(lVar3 + -0x40) = lVar10;
        if (lVar10 == 0) {
          *(long *)(lVar3 + -0x50) = lVar3 + -0x48;
        }
        else {
          *(long *)(lVar9 + 0x10) = lVar3 + -0x48;
          *(undefined8 *)(lVar2 + -0x48) = 0;
          *(undefined8 *)(lVar2 + -0x40) = 0;
          *(long *)(lVar2 + -0x50) = lVar2 + -0x48;
        }
        lVar2 = lVar12 + lVar7;
        lVar3 = lVar8 + lVar7;
        *(undefined8 *)(lVar3 + -0x38) = *(undefined8 *)(lVar2 + -0x38);
        lVar9 = *(long *)(lVar2 + -0x30);
        *(long *)(lVar3 + -0x30) = lVar9;
        lVar10 = *(long *)(lVar2 + -0x28);
        *(long *)(lVar3 + -0x28) = lVar10;
        if (lVar10 == 0) {
          *(long *)(lVar3 + -0x38) = lVar3 + -0x30;
        }
        else {
          *(long *)(lVar9 + 0x10) = lVar3 + -0x30;
          *(undefined8 *)(lVar2 + -0x30) = 0;
          *(undefined8 *)(lVar2 + -0x28) = 0;
          *(long *)(lVar2 + -0x38) = lVar2 + -0x30;
        }
        lVar2 = lVar12 + lVar7;
        uVar14 = *(undefined8 *)(lVar2 + -0x18);
        uVar13 = *(undefined8 *)(lVar2 + -0x20);
        lVar3 = lVar8 + lVar7;
        lVar7 = lVar7 + -0x50;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -0x18) = uVar14;
        *(undefined8 *)(lVar3 + -0x20) = uVar13;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -0x20) = 0;
        *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar2 + -8);
      } while ((long)__ptr - lVar12 != lVar7);
      __ptr = (void *)*param_1;
      pvVar4 = (void *)param_1[1];
      *param_1 = lVar6 + (lVar5 >> 4) * 0x10 + lVar7;
      param_1[1] = lVar11;
      param_1[2] = lVar1;
      if (pvVar4 != __ptr) {
        lVar11 = 0;
        do {
          if ((*(byte *)((long)pvVar4 + lVar11 + -0x20) & 1) != 0) {
            free(*(void **)((long)pvVar4 + lVar11 + -0x10));
          }
          FUN_00435630((long)pvVar4 + lVar11 + -0x38,*(undefined8 *)((long)pvVar4 + lVar11 + -0x30))
          ;
          FUN_00435630((long)pvVar4 + lVar11 + -0x50,*(undefined8 *)((long)pvVar4 + lVar11 + -0x48))
          ;
          lVar11 = lVar11 + -0x50;
        } while ((long)__ptr - (long)pvVar4 != lVar11);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}

