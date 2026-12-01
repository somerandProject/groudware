// rea decompile_all
// name: FUN_00484eac
// address: 0x484eac
// body: available
// range: 0x484eac-0x4850f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4850f0 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4850f4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00484eac(ulong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong __n;
  ulong uVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  bVar1 = (byte)*param_1;
  uVar5 = (ulong)bVar1;
  __n = (long)param_3 - (long)param_2;
  if ((bVar1 & 1) == 0) {
    if (__n == 0) goto LAB_004850b8;
    uVar11 = (ulong)(bVar1 >> 1);
    puVar7 = (undefined1 *)((long)param_1 + 1);
    lVar4 = 0x16;
  }
  else {
    if (__n == 0) goto LAB_004850b8;
    uVar5 = *param_1;
    uVar11 = param_1[1];
    puVar7 = (undefined1 *)param_1[2];
    lVar4 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  if ((puVar7 <= param_2) && (param_2 < puVar7 + uVar11)) {
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_00485ac0(&local_70);
    }
    if (__n < 0x17) {
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      puVar7 = (undefined1 *)((ulong)&local_70 | 1);
    }
    else {
      uVar5 = __n + 0x10 & 0xfffffffffffffff0;
      puVar7 = (undefined1 *)FUN_004855e0(uVar5);
      local_70 = uVar5 | 1;
      local_68 = __n;
      local_60 = puVar7;
    }
    if (param_2 != param_3) {
      memcpy(puVar7,param_2,__n);
      puVar7 = puVar7 + __n;
    }
    *puVar7 = 0;
    uVar5 = local_70 >> 1 & 0x7f;
    puVar7 = (undefined1 *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar5 = local_68;
      puVar7 = local_60;
    }
                    /* try { // try from 004850a0 to 004850a7 has its CatchHandler @ 004850f8 */
    FUN_00486318(param_1,puVar7,uVar5);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    goto LAB_004850b8;
  }
  if (lVar4 - uVar11 < __n) {
    FUN_00485e20(param_1,lVar4,(__n + uVar11) - lVar4,uVar11,uVar11,0,0);
    uVar5 = (ulong)(byte)*param_1;
  }
  if ((uVar5 & 1) == 0) {
    uVar5 = (long)param_1 + 1;
  }
  else {
    uVar5 = param_1[2];
  }
  puVar7 = (undefined1 *)(uVar5 + uVar11);
  if (param_2 != param_3) {
    puVar6 = puVar7;
    if ((0x1f < __n) &&
       ((param_3 <= puVar7 || (param_3 + uVar5 + (uVar11 - (long)param_2) <= param_2)))) {
      uVar9 = __n & 0xffffffffffffffe0;
      puVar10 = (undefined8 *)(param_2 + 0x10);
      puVar7 = puVar7 + uVar9;
      puVar8 = (undefined8 *)(uVar11 + uVar5 + 0x10);
      uVar5 = uVar9;
      do {
        puVar3 = puVar10 + -1;
        uVar13 = puVar10[-2];
        uVar15 = puVar10[1];
        uVar14 = *puVar10;
        puVar10 = puVar10 + 4;
        uVar5 = uVar5 - 0x20;
        puVar8[-1] = *puVar3;
        puVar8[-2] = uVar13;
        puVar8[1] = uVar15;
        *puVar8 = uVar14;
        puVar8 = puVar8 + 4;
      } while (uVar5 != 0);
      puVar6 = puVar7;
      param_2 = param_2 + uVar9;
      if (__n == uVar9) goto LAB_0048501c;
    }
    do {
      puVar12 = param_2 + 1;
      puVar7 = puVar6 + 1;
      *puVar6 = *param_2;
      puVar6 = puVar7;
      param_2 = puVar12;
    } while (param_3 != puVar12);
  }
LAB_0048501c:
  *puVar7 = 0;
  if ((*param_1 & 1) == 0) {
    *(char *)param_1 = (char)((int)(__n + uVar11) << 1);
  }
  else {
    param_1[1] = __n + uVar11;
  }
LAB_004850b8:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

