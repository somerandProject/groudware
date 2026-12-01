// rea decompile_all
// name: FUN_0034f548
// address: 0x34f548
// body: available
// range: 0x34f548-0x34f79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x34f79c to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034f548(long param_1,int *param_2,undefined8 param_3,uint param_4,undefined8 param_5,
            uint *param_6,uint param_7,int *param_8,long param_9,long param_10,long param_11)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined2 local_6c [2];
  undefined4 local_68;
  undefined2 local_64 [2];
  
  uVar12 = (ulong)param_4;
  if (0 < (int)param_4) {
    memset(param_8,0,uVar12 << 2);
  }
  uVar13 = (ulong)param_7;
  do {
    if ((int)param_4 < 1) {
      lVar5 = 0;
      lVar11 = 0;
    }
    else {
      uVar6 = 0;
      lVar5 = 0;
      do {
        piVar7 = param_2 + uVar6;
        piVar9 = param_8 + uVar6;
        uVar6 = uVar6 + 1;
        lVar5 = (long)*piVar9 + lVar5 * *piVar7;
      } while (uVar12 != uVar6);
      if (param_6 == (uint *)0x0) {
        lVar11 = 0;
        piVar7 = param_2;
        piVar9 = param_8;
        uVar6 = uVar12;
        do {
          uVar6 = uVar6 - 1;
          lVar11 = (long)*piVar9 + lVar11 * *piVar7;
          piVar7 = piVar7 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar6 != 0);
      }
      else if ((int)param_7 < 1) {
        lVar11 = 0;
        piVar7 = param_2;
        piVar9 = param_8;
        uVar6 = uVar12;
        do {
          uVar6 = uVar6 - 1;
          lVar11 = (long)*piVar9 + lVar11 * *piVar7;
          piVar7 = piVar7 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar6 != 0);
      }
      else {
        uVar6 = 0;
        lVar11 = 0;
        do {
          puVar8 = param_6;
          uVar10 = uVar13;
          do {
            if (uVar6 == *puVar8) goto LAB_0034f5fc;
            uVar10 = uVar10 - 1;
            puVar8 = puVar8 + 1;
          } while (uVar10 != 0);
          lVar11 = (long)param_8[uVar6] + lVar11 * param_2[uVar6];
LAB_0034f5fc:
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar12);
      }
    }
    if ((int)param_7 < 1) {
LAB_0034f714:
      local_64[0] = *(undefined2 *)(param_1 + lVar5 * 2);
      plVar4 = *(long **)(param_9 + 0x20);
      if (plVar4 == (long *)0x0) goto LAB_0034f79c;
      uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,local_64);
      *(undefined4 *)(param_11 + lVar11 * 4) = uVar3;
    }
    else {
      if (param_8[(int)*param_6] == 0) {
        uVar6 = 1;
        do {
          uVar10 = uVar6;
          if (uVar13 == uVar10) break;
          uVar6 = uVar10 + 1;
        } while (param_8[(int)param_6[uVar10]] == 0);
        if (uVar13 <= uVar10) goto LAB_0034f714;
      }
      local_68 = *(undefined4 *)(param_11 + lVar11 * 4);
      local_6c[0] = *(undefined2 *)(param_1 + lVar5 * 2);
      plVar4 = *(long **)(param_10 + 0x20);
      if (plVar4 == (long *)0x0) {
LAB_0034f79c:
                    /* WARNING: Subroutine does not return */
        FUN_001bf95c();
      }
      uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,&local_68,local_6c);
      *(undefined4 *)(param_11 + lVar11 * 4) = uVar3;
    }
    if (param_4 == 0) {
      return 1;
    }
    lVar5 = (long)(int)param_4;
    do {
      if (lVar5 < 1) {
        return 1;
      }
      bVar2 = param_2[lVar5 + -1] == param_8[lVar5 + -1] + 1;
      iVar1 = 0;
      if (!bVar2) {
        iVar1 = param_8[lVar5 + -1] + 1;
      }
      param_8[lVar5 + -1] = iVar1;
      lVar5 = lVar5 + -1;
    } while (bVar2);
  } while( true );
}

