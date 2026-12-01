// rea decompile_all
// name: FUN_00485114
// address: 0x485114
// body: available
// range: 0x485114-0x48537f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x485378 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48537c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00485114(ulong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong local_70;
  ulong local_68;
  undefined4 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  bVar1 = (byte)*param_1;
  uVar5 = (ulong)bVar1;
  uVar14 = (long)param_3 - (long)param_2;
  if ((bVar1 & 1) == 0) {
    if (uVar14 == 0) goto LAB_00485340;
    uVar10 = (ulong)(bVar1 >> 1);
    puVar11 = (undefined4 *)((long)param_1 + 4);
    lVar4 = 4;
  }
  else {
    if (uVar14 == 0) goto LAB_00485340;
    uVar5 = *param_1;
    uVar10 = param_1[1];
    puVar11 = (undefined4 *)param_1[2];
    lVar4 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  uVar13 = (long)uVar14 >> 2;
  if ((puVar11 <= param_2) && (param_2 < puVar11 + uVar10)) {
    if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00485ac0(&local_70);
    }
    if (uVar13 < 5) {
      local_70 = CONCAT71(local_70._1_7_,(char)(uVar14 >> 1)) & 0xfffffffffffffffe;
      puVar11 = (undefined4 *)((ulong)&local_70 | 4);
    }
    else {
      uVar5 = uVar13 + 4 & 0xfffffffffffffffc;
      puVar11 = (undefined4 *)FUN_004855e0(uVar5 << 2);
      local_70 = uVar5 | 1;
      local_68 = uVar13;
      local_60 = puVar11;
    }
    if (param_2 != param_3) {
      memcpy(puVar11,param_2,uVar14 & 0xfffffffffffffffc);
      puVar11 = (undefined4 *)((long)puVar11 + (uVar14 - 4 & 0xfffffffffffffffc) + 4);
    }
    *puVar11 = 0;
    uVar5 = local_70 >> 1 & 0x7f;
    puVar11 = (undefined4 *)((ulong)&local_70 | 4);
    if ((local_70 & 1) != 0) {
      uVar5 = local_68;
      puVar11 = local_60;
    }
                    /* try { // try from 00485328 to 0048532f has its CatchHandler @ 00485380 */
    FUN_004870e4(param_1,puVar11,uVar5);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    goto LAB_00485340;
  }
  if (lVar4 - uVar10 < uVar13) {
    FUN_00486ee0(param_1,lVar4,(uVar13 + uVar10) - lVar4,uVar10,uVar10,0,0);
    uVar5 = (ulong)(byte)*param_1;
  }
  if ((uVar5 & 1) == 0) {
    uVar5 = (long)param_1 + 4;
  }
  else {
    uVar5 = param_1[2];
  }
  puVar11 = (undefined4 *)(uVar5 + uVar10 * 4);
  if (param_2 != param_3) {
    puVar6 = puVar11;
    if ((0x1b < uVar14 - 4) &&
       ((uVar14 = uVar14 - 4 >> 2, param_2 + uVar14 + 1 <= puVar11 ||
        ((undefined4 *)(uVar5 + (uVar10 + uVar14) * 4 + 4) <= param_2)))) {
      uVar7 = uVar14 + 1 & 0x7ffffffffffffff8;
      puVar8 = (undefined8 *)(param_2 + 4);
      puVar11 = puVar11 + uVar7;
      puVar9 = (undefined8 *)(uVar5 + uVar10 * 4 + 0x10);
      uVar5 = uVar7;
      do {
        puVar3 = puVar8 + -1;
        uVar15 = puVar8[-2];
        uVar17 = puVar8[1];
        uVar16 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar5 = uVar5 - 8;
        puVar9[-1] = *puVar3;
        puVar9[-2] = uVar15;
        puVar9[1] = uVar17;
        *puVar9 = uVar16;
        puVar9 = puVar9 + 4;
      } while (uVar5 != 0);
      puVar6 = puVar11;
      param_2 = param_2 + uVar7;
      if (uVar14 + 1 == uVar7) goto LAB_00485298;
    }
    do {
      puVar12 = param_2 + 1;
      puVar11 = puVar6 + 1;
      *puVar6 = *param_2;
      puVar6 = puVar11;
      param_2 = puVar12;
    } while (param_3 != puVar12);
  }
LAB_00485298:
  *puVar11 = 0;
  if ((*param_1 & 1) == 0) {
    *(char *)param_1 = (char)((int)(uVar13 + uVar10) << 1);
  }
  else {
    param_1[1] = uVar13 + uVar10;
  }
LAB_00485340:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

