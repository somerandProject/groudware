// rea decompile_all
// name: FUN_0036d204
// address: 0x36d204
// body: available
// range: 0x36d204-0x36d3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36d3c0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36d3c4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0036d204(long param_1,long param_2,long param_3,long param_4,undefined8 *param_5)

{
  ulong uVar1;
  void *__dest;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  void *__src;
  size_t __n;
  long lVar8;
  long lVar9;
  
  piVar3 = *(int **)(param_2 + 0x10);
  if (0 < *piVar3) {
    lVar8 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_4 + 8) + lVar8 * 8);
      if (lVar7 < 0) {
        if (lVar7 != -1) {
          pcVar2 = "Invalid size.";
          goto LAB_0036d390;
        }
        lVar7 = (ulong)(uint)piVar3[lVar8 + 1] - *(long *)(*(long *)(param_3 + 8) + lVar8 * 8);
        puVar5 = (undefined4 *)param_5[1];
        puVar4 = (undefined4 *)param_5[2];
        if (puVar4 <= puVar5) goto LAB_0036d2c8;
LAB_0036d24c:
        *puVar5 = (int)lVar7;
        param_5[1] = puVar5 + 1;
      }
      else {
        if ((long)piVar3[lVar8 + 1] < *(long *)(*(long *)(param_3 + 8) + lVar8 * 8) + lVar7) {
          pcVar2 = "Invalid begin and size.";
LAB_0036d390:
          (**(code **)(param_1 + 0x28))(param_1,pcVar2);
          return 1;
        }
        puVar5 = (undefined4 *)param_5[1];
        puVar4 = (undefined4 *)param_5[2];
        if (puVar5 < puVar4) goto LAB_0036d24c;
LAB_0036d2c8:
        __src = (void *)*param_5;
        __n = (long)puVar5 - (long)__src;
        lVar9 = (long)__n >> 2;
        uVar1 = lVar9 + 1;
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(param_5);
        }
        uVar6 = (long)puVar4 - (long)__src >> 1;
        if (uVar1 <= uVar6) {
          uVar1 = uVar6;
        }
        if (0x1ffffffffffffffe < (ulong)((long)puVar4 - (long)__src >> 2)) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          __dest = (void *)0x0;
          puVar5 = (undefined4 *)(lVar9 * 4);
          *puVar5 = (int)lVar7;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          __dest = (void *)FUN_004855e0(uVar1 << 2);
          puVar5 = (undefined4 *)((long)__dest + lVar9 * 4);
          *puVar5 = (int)lVar7;
        }
        if (0 < (long)__n) {
          memcpy(__dest,__src,__n);
        }
        *param_5 = __dest;
        param_5[1] = puVar5 + 1;
        param_5[2] = (void *)((long)__dest + uVar1 * 4);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      piVar3 = *(int **)(param_2 + 0x10);
      lVar8 = lVar8 + 1;
    } while (lVar8 < *piVar3);
  }
  return 0;
}

