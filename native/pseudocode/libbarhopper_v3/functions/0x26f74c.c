// rea decompile_all
// name: FUN_0026f74c
// address: 0x26f74c
// body: available
// range: 0x26f74c-0x26f8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26f8d0 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26f8f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f74c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *__src;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  void *__dest;
  undefined8 *puVar10;
  int *__ptr;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  
  __ptr = (int *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar12 = (int *)param_1[1];
    lVar9 = FUN_004855e0(param_2 * 0x20);
    uVar7 = (long)piVar12 - (long)__ptr;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x20;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar5 = uVar7;
      if ((long)uVar7 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      uVar8 = (long)__ptr - (long)piVar12;
      uVar4 = uVar8;
      if ((long)uVar8 <= (long)uVar7) {
        uVar4 = uVar7;
      }
      uVar13 = 0;
      do {
        uVar6 = *(uint *)((long)piVar12 + (uVar13 - 0x20));
        lVar3 = lVar9 + uVar5 * (uVar4 >> 5) * 0x20 + uVar13;
        *(uint *)(lVar3 + -0x20) = uVar6;
        if ((int)uVar6 < 6) {
          __dest = (void *)(lVar3 + -0x18);
        }
        else {
          __dest = (void *)thunk_FUN_004855e0((ulong)uVar6 << 2);
          *(void **)(lVar3 + -0x18) = __dest;
        }
        puVar10 = (undefined8 *)((long)piVar12 + (uVar13 - 0x18));
        __src = (void *)*puVar10;
        if (*(int *)((long)piVar12 + (uVar13 - 0x20)) < 6) {
          __src = puVar10;
        }
        memcpy(__dest,__src,(long)(int)uVar6 << 2);
        uVar13 = uVar13 - 0x20;
      } while (uVar8 != uVar13);
      uVar5 = uVar7;
      if ((long)uVar7 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      if ((long)uVar8 <= (long)uVar7) {
        uVar8 = uVar7;
      }
      *param_1 = lVar9 + uVar5 * (uVar8 >> 5) * 0x20 + uVar13;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      if (__ptr != piVar12) {
        do {
          piVar11 = piVar12 + -8;
          if ((5 < *piVar11) && (*(void **)(piVar12 + -6) != (void *)0x0)) {
            free(*(void **)(piVar12 + -6));
          }
          piVar12 = piVar11;
        } while (__ptr != piVar11);
      }
    }
    if (__ptr != (int *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}

