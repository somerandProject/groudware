// rea decompile_all
// name: FUN_002f2524
// address: 0x2f2524
// body: available
// range: 0x2f2524-0x2f26ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f26fc to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f2524(long param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  long local_48;
  int *local_40;
  undefined1 local_34 [4];
  
  uVar4 = FUN_003d9114(param_1,param_2,0,&local_40);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_003d9270(param_1,param_2,0,&local_48);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*local_40 != 9) {
    pcVar12 = *(code **)(param_1 + 0x28);
    uVar4 = FUN_004436ec();
    uVar5 = FUN_004436ec(9);
    (*pcVar12)(param_1,"%s:%d %s != %s (%s != %s)",
               "third_party/tensorflow/lite/kernels/elementwise.cc",0x8f,"input->type",
               "expected_type",uVar4,uVar5);
    return 1;
  }
  puVar7 = *(uint **)(local_40 + 4);
  uVar1 = *puVar7;
  uVar8 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    lVar13 = 1;
    puVar14 = *(undefined1 **)(local_40 + 2);
    goto joined_r0x002f25fc;
  }
  if (uVar1 == 1) {
    uVar10 = 0;
    lVar13 = 1;
LAB_002f263c:
    puVar7 = puVar7 + uVar10;
    lVar9 = uVar8 - uVar10;
    do {
      puVar7 = puVar7 + 1;
      lVar9 = lVar9 + -1;
      lVar13 = lVar13 * (int)*puVar7;
    } while (lVar9 != 0);
  }
  else {
    uVar10 = uVar8 & 0xfffffffe;
    lVar9 = 1;
    lVar13 = 1;
    uVar11 = uVar10;
    puVar2 = puVar7;
    do {
      uVar11 = uVar11 - 2;
      lVar9 = lVar9 * (int)puVar2[1];
      lVar13 = lVar13 * (int)puVar2[2];
      puVar2 = puVar2 + 2;
    } while (uVar11 != 0);
    lVar13 = lVar13 * lVar9;
    if (uVar10 != uVar8) goto LAB_002f263c;
  }
  if (local_40 == (int *)0x0) {
    puVar14 = (undefined1 *)0x0;
  }
  else {
    puVar14 = *(undefined1 **)(local_40 + 2);
  }
joined_r0x002f25fc:
  if (local_48 == 0) {
    puVar15 = (undefined1 *)0x0;
  }
  else {
    puVar15 = *(undefined1 **)(local_48 + 8);
  }
  if (0 < lVar13) {
    do {
      plVar6 = *(long **)(param_4 + 0x20);
      if (plVar6 != (long *)0x0) {
        local_34[0] = *puVar14;
        uVar4 = (**(code **)(*plVar6 + 0x30))(plVar6,local_34);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      local_34[0] = *puVar14;
      plVar6 = *(long **)(param_3 + 0x20);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001bf95c();
      }
      uVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,local_34);
      *puVar15 = uVar3;
      lVar13 = lVar13 + -1;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  return 0;
}

