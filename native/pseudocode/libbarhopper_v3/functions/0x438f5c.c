// rea decompile_all
// name: FUN_00438f5c
// address: 0x438f5c
// body: available
// range: 0x438f5c-0x439223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x439204 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43921c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x439220 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438f5c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  void *__ptr;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar4 = param_1[1];
  if ((ulong)((param_1[2] - lVar4 >> 4) * -0x3333333333333333) < param_2) {
    lVar4 = lVar4 - *param_1 >> 4;
    uVar1 = lVar4 * -0x3333333333333333 + param_2;
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(param_1);
    }
    lVar7 = param_1[2] - *param_1 >> 4;
    uVar9 = lVar7 * -0x6666666666666666;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x199999999999998 < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar1 = 0x333333333333333;
    }
    if (uVar1 == 0) {
      lVar7 = 0;
    }
    else {
      if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = FUN_004855e0(uVar1 * 0x50);
    }
    lVar6 = lVar7 + lVar4 * 0x10;
    lVar8 = param_2 * 0x50;
    lVar4 = lVar6 + lVar8;
    puVar5 = (undefined8 *)(lVar6 + 0x18);
    do {
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[-1] = 0;
      puVar5[-2] = 0;
      puVar5[-3] = puVar5 + -2;
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[1] = 0;
      lVar8 = lVar8 + -0x50;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      *puVar5 = puVar5 + 1;
      puVar5 = puVar5 + 10;
    } while (lVar8 != 0);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    lVar7 = lVar7 + uVar1 * 0x50;
    if (pvVar3 == __ptr) {
      *param_1 = lVar6;
      param_1[1] = lVar4;
      param_1[2] = lVar7;
    }
    else {
      lVar8 = 0;
      do {
        lVar2 = lVar6 + lVar8;
        *(undefined8 *)(lVar2 + -0x50) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x50);
        lVar10 = *(long *)((long)pvVar3 + lVar8 + -0x48);
        *(long *)(lVar2 + -0x48) = lVar10;
        lVar11 = *(long *)((long)pvVar3 + lVar8 + -0x40);
        *(long *)(lVar2 + -0x40) = lVar11;
        if (lVar11 == 0) {
          *(long *)(lVar2 + -0x50) = lVar2 + -0x48;
        }
        else {
          *(long *)(lVar10 + 0x10) = lVar2 + -0x48;
          *(undefined8 *)((long)pvVar3 + lVar8 + -0x48) = 0;
          *(undefined8 *)((long)pvVar3 + lVar8 + -0x40) = 0;
          *(long *)((long)pvVar3 + lVar8 + -0x50) = (long)pvVar3 + lVar8 + -0x48;
        }
        lVar2 = lVar6 + lVar8;
        *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x38);
        lVar10 = *(long *)((long)pvVar3 + lVar8 + -0x30);
        *(long *)(lVar2 + -0x30) = lVar10;
        lVar11 = *(long *)((long)pvVar3 + lVar8 + -0x28);
        *(long *)(lVar2 + -0x28) = lVar11;
        if (lVar11 == 0) {
          *(long *)(lVar2 + -0x38) = lVar2 + -0x30;
        }
        else {
          *(long *)(lVar10 + 0x10) = lVar2 + -0x30;
          *(undefined8 *)((long)pvVar3 + lVar8 + -0x30) = 0;
          *(undefined8 *)((long)pvVar3 + lVar8 + -0x28) = 0;
          *(long *)((long)pvVar3 + lVar8 + -0x38) = (long)pvVar3 + lVar8 + -0x30;
        }
        uVar13 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x18);
        uVar12 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x20);
        lVar2 = lVar6 + lVar8;
        lVar10 = lVar8 + -0x50;
        *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x10);
        *(undefined8 *)(lVar2 + -0x18) = uVar13;
        *(undefined8 *)(lVar2 + -0x20) = uVar12;
        *(undefined8 *)((long)pvVar3 + lVar8 + -0x18) = 0;
        *(undefined8 *)((long)pvVar3 + lVar8 + -0x10) = 0;
        *(undefined8 *)((long)pvVar3 + lVar8 + -0x20) = 0;
        *(undefined4 *)(lVar2 + -8) = *(undefined4 *)((long)pvVar3 + lVar8 + -8);
        lVar8 = lVar10;
      } while ((long)__ptr - (long)pvVar3 != lVar10);
      __ptr = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
      *param_1 = lVar6 + lVar10;
      param_1[1] = lVar4;
      param_1[2] = lVar7;
      if (pvVar3 != __ptr) {
        lVar4 = 0;
        do {
          if ((*(byte *)((long)pvVar3 + lVar4 + -0x20) & 1) != 0) {
            free(*(void **)((long)pvVar3 + lVar4 + -0x10));
          }
          FUN_00435630((long)pvVar3 + lVar4 + -0x38,*(undefined8 *)((long)pvVar3 + lVar4 + -0x30));
          FUN_00435630((long)pvVar3 + lVar4 + -0x50,*(undefined8 *)((long)pvVar3 + lVar4 + -0x48));
          lVar4 = lVar4 + -0x50;
        } while ((long)__ptr - (long)pvVar3 != lVar4);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      puVar5 = (undefined8 *)(lVar4 + 0x18);
      lVar4 = lVar4 + param_2 * 0x50;
      lVar7 = param_2 * 0x50;
      do {
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[-1] = 0;
        puVar5[-2] = 0;
        puVar5[-3] = puVar5 + -2;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar5[1] = 0;
        lVar7 = lVar7 + -0x50;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        *puVar5 = puVar5 + 1;
        puVar5 = puVar5 + 10;
      } while (lVar7 != 0);
    }
    param_1[1] = lVar4;
  }
  return;
}

