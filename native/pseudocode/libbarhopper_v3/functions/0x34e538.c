// rea decompile_all
// name: FUN_0034e538
// address: 0x34e538
// body: available
// range: 0x34e538-0x34e6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34e690 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34e6ec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034e538(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long *__ptr;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  
  __ptr = (long *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 6) < param_2) {
    if (param_2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar14 = param_1[1];
    lVar8 = FUN_004855e0(param_2 * 0x40);
    uVar7 = lVar14 - (long)__ptr;
    lVar1 = lVar8 + uVar7;
    lVar2 = lVar8 + param_2 * 0x40;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar16 = (long)__ptr - lVar14;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar16;
      if ((long)uVar16 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar13 = 0;
      lVar3 = lVar8 + uVar6 * (uVar5 >> 6) * 0x40;
      do {
        lVar4 = lVar14 + uVar13;
        lVar12 = *(long *)(lVar4 + -0x20);
        if (lVar12 == 0) {
          *(undefined8 *)(lVar3 + uVar13 + -0x20) = 0;
        }
        else if (lVar4 + -0x40 == lVar12) {
          *(ulong *)(lVar3 + uVar13 + -0x20) = lVar3 + uVar13 + -0x40;
          (**(code **)(**(long **)(lVar4 + -0x20) + 0x18))
                    (*(long **)(lVar4 + -0x20),lVar3 + uVar13 + -0x40);
        }
        else {
          *(long *)(lVar3 + uVar13 + -0x20) = lVar12;
          *(undefined8 *)(lVar4 + -0x20) = 0;
        }
        lVar4 = lVar14 + uVar13;
        uVar11 = *(undefined8 *)(lVar4 + -0x10);
        lVar12 = lVar3 + uVar13;
        uVar13 = uVar13 - 0x40;
        *(undefined2 *)(lVar12 + -8) = *(undefined2 *)(lVar4 + -8);
        *(undefined8 *)(lVar12 + -0x10) = uVar11;
      } while (uVar16 != uVar13);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr = (long *)*param_1;
      plVar15 = (long *)param_1[1];
      if ((long)uVar16 <= (long)uVar7) {
        uVar16 = uVar7;
      }
      *param_1 = lVar8 + uVar6 * (uVar16 >> 6) * 0x40 + uVar13;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
joined_r0x0034e670:
      if (plVar15 != __ptr) {
        plVar9 = (long *)plVar15[-4];
        plVar15 = plVar15 + -8;
        if (plVar15 != plVar9) goto code_r0x0034e6b8;
        pcVar10 = *(code **)(*plVar9 + 0x20);
        goto LAB_0034e69c;
      }
    }
    if (__ptr != (long *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
code_r0x0034e6b8:
  if (plVar9 != (long *)0x0) {
    pcVar10 = *(code **)(*plVar9 + 0x28);
LAB_0034e69c:
    (*pcVar10)();
  }
  goto joined_r0x0034e670;
}

