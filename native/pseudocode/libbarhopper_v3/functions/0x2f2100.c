// rea decompile_all
// name: FUN_002f2100
// address: 0x2f2100
// body: available
// range: 0x2f2100-0x2f2367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f2360 to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f2364 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f2100(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  code *pcVar8;
  uint *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  long local_88;
  int *local_80;
  undefined4 local_74;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar7 = (long *)param_3[4];
  if (plVar7 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_3 == plVar7) {
    local_50 = alStack_70;
    (**(code **)(*plVar7 + 0x18))(plVar7,alStack_70);
  }
  else {
    local_50 = (long *)(**(code **)(*plVar7 + 0x10))(plVar7);
  }
  iVar4 = FUN_003d9114(param_1,param_2,0,&local_80);
  if ((iVar4 == 0) && (iVar4 = FUN_003d9270(param_1,param_2,0,&local_88), iVar4 == 0)) {
    if (*local_80 != 1) {
      pcVar8 = *(code **)(param_1 + 0x28);
      uVar5 = FUN_004436ec();
      iVar4 = 1;
      uVar6 = FUN_004436ec(1);
      (*pcVar8)(param_1,"%s:%d %s != %s (%s != %s)",
                "third_party/tensorflow/lite/kernels/elementwise.cc",0x8f,"input->type",
                "expected_type",uVar5,uVar6);
      goto LAB_002f2228;
    }
    puVar9 = *(uint **)(local_80 + 4);
    uVar1 = *puVar9;
    uVar10 = (ulong)uVar1;
    if ((int)uVar1 < 1) {
      lVar14 = 1;
      puVar15 = *(undefined4 **)(local_80 + 2);
joined_r0x002f2254:
      if (local_88 == 0) goto LAB_002f2350;
LAB_002f22c0:
      puVar16 = *(undefined4 **)(local_88 + 8);
    }
    else {
      if (uVar1 == 1) {
        uVar12 = 0;
        lVar14 = 1;
LAB_002f2294:
        puVar9 = puVar9 + uVar12;
        lVar11 = uVar10 - uVar12;
        do {
          puVar9 = puVar9 + 1;
          lVar11 = lVar11 + -1;
          lVar14 = lVar14 * (int)*puVar9;
        } while (lVar11 != 0);
      }
      else {
        uVar12 = uVar10 & 0xfffffffe;
        lVar11 = 1;
        lVar14 = 1;
        uVar13 = uVar12;
        puVar3 = puVar9;
        do {
          uVar13 = uVar13 - 2;
          lVar11 = lVar11 * (int)puVar3[1];
          lVar14 = lVar14 * (int)puVar3[2];
          puVar3 = puVar3 + 2;
        } while (uVar13 != 0);
        lVar14 = lVar14 * lVar11;
        if (uVar12 != uVar10) goto LAB_002f2294;
      }
      if (local_80 == (int *)0x0) {
        puVar15 = (undefined4 *)0x0;
        goto joined_r0x002f2254;
      }
      puVar15 = *(undefined4 **)(local_80 + 2);
      if (local_88 != 0) goto LAB_002f22c0;
LAB_002f2350:
      puVar16 = (undefined4 *)0x0;
    }
    if (0 < lVar14) {
      do {
        local_74 = *puVar15;
        if (local_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_001bf95c();
        }
        uVar17 = (**(code **)(*local_50 + 0x30))(local_50,&local_74);
        *puVar16 = uVar17;
        lVar14 = lVar14 + -1;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      } while (lVar14 != 0);
    }
    iVar4 = 0;
    if (alStack_70 != local_50) goto LAB_002f2238;
LAB_002f2310:
    pcVar8 = *(code **)(*local_50 + 0x20);
  }
  else {
LAB_002f2228:
    if (alStack_70 == local_50) goto LAB_002f2310;
LAB_002f2238:
    if (local_50 == (long *)0x0) goto LAB_002f231c;
    pcVar8 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar8)();
LAB_002f231c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

