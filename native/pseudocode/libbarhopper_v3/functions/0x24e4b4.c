// rea decompile_all
// name: FUN_0024e4b4
// address: 0x24e4b4
// body: available
// range: 0x24e4b4-0x24e63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24e634 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24e638 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024e4b4(long param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  undefined8 uVar5;
  void *__dest;
  long lVar6;
  ulong uVar7;
  void *__src;
  size_t __n;
  long lVar8;
  long lVar9;
  long lVar10;
  int local_6c;
  long local_68;
  
  uVar5 = FUN_0024e63c();
  if ((int)uVar5 == 0) {
    local_68 = 0;
    local_6c = 0;
    iVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x98))
                      (*(long *)(param_1 + 8),*(undefined8 *)(param_1 + 0x70),&local_68,&local_6c);
    if (iVar4 == 0) {
      if (0 < local_6c) {
        lVar8 = 0;
        lVar9 = 0;
        iVar4 = local_6c;
        do {
          plVar3 = *(long **)(param_1 + 0x18);
          lVar2 = local_68 + lVar8;
          if (plVar3 < *(long **)(param_1 + 0x20)) {
            *plVar3 = lVar2;
            *(long **)(param_1 + 0x18) = plVar3 + 1;
          }
          else {
            __src = *(void **)(param_1 + 0x10);
            __n = (long)plVar3 - (long)__src;
            lVar10 = (long)__n >> 3;
            uVar1 = lVar10 + 1;
            if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90((undefined8 *)(param_1 + 0x10));
            }
            lVar6 = (long)*(long **)(param_1 + 0x20) - (long)__src;
            uVar7 = lVar6 >> 2;
            if (uVar1 <= uVar7) {
              uVar1 = uVar7;
            }
            if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
              uVar1 = 0x1fffffffffffffff;
            }
            if (uVar1 == 0) {
              __dest = (void *)0x0;
              plVar3 = (long *)(lVar10 * 8);
              *plVar3 = lVar2;
            }
            else {
              if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              __dest = (void *)FUN_004855e0(uVar1 << 3);
              plVar3 = (long *)((long)__dest + lVar10 * 8);
              *plVar3 = lVar2;
            }
            if (0 < (long)__n) {
              memcpy(__dest,__src,__n);
            }
            *(void **)(param_1 + 0x10) = __dest;
            *(long **)(param_1 + 0x18) = plVar3 + 1;
            *(void **)(param_1 + 0x20) = (void *)((long)__dest + uVar1 * 8);
            if (__src != (void *)0x0) {
              free(__src);
              iVar4 = local_6c;
            }
          }
          lVar9 = lVar9 + 1;
          lVar8 = lVar8 + 0x20;
        } while (lVar9 < iVar4);
      }
      uVar5 = 0;
    }
    else {
      (**(code **)(*(long *)(param_1 + 8) + 0x28))
                (*(long *)(param_1 + 8),"Unable to preview delegate partition.\n");
      uVar5 = 1;
    }
  }
  return uVar5;
}

