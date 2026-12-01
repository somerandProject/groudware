// rea decompile_all
// name: FUN_0024e8ac
// address: 0x24e8ac
// body: available
// range: 0x24e8ac-0x24ea6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24ea5c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24ea60 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24ea68 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024e8ac(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  ulong uVar1;
  long *plVar2;
  long *__dest;
  void *__dest_00;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  long *local_78;
  long local_70;
  long *local_68;
  
  local_78 = (long *)0x0;
  local_70 = 0;
  local_68 = (long *)0x0;
  pvVar4 = *(void **)(param_2 + 0x10);
  sVar5 = *(long *)(param_2 + 0x18) - (long)pvVar4;
  if (sVar5 == 0) {
    __dest = (long *)0x0;
  }
  else {
    if ((long)sVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __dest = (long *)FUN_004855e0(sVar5);
    local_68 = __dest + ((long)sVar5 >> 3);
    local_78 = __dest;
    memcpy(__dest,pvVar4,sVar5);
    local_70 = (long)__dest + sVar5;
  }
  lVar7 = local_70;
  FUN_0024f37c(__dest,local_70);
  iVar3 = (int)((ulong)(lVar7 - (long)__dest) >> 3);
  if (iVar3 <= param_3) {
    param_3 = iVar3;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (0 < param_3) {
    do {
      lVar7 = *__dest;
      if (**(int **)(lVar7 + 8) < param_4) break;
      plVar2 = (long *)param_1[1];
      if (plVar2 == (long *)param_1[2]) {
        pvVar4 = (void *)*param_1;
        sVar5 = (long)plVar2 - (long)pvVar4;
        uVar6 = (long)sVar5 >> 3;
        uVar1 = uVar6 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(param_1);
        }
        if (uVar1 <= (ulong)((long)sVar5 >> 2)) {
          uVar1 = (long)sVar5 >> 2;
        }
        if (0xffffffffffffffe < uVar6) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          __dest_00 = (void *)0x0;
          plVar2 = (long *)(uVar6 * 8);
          *plVar2 = lVar7;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          __dest_00 = (void *)FUN_004855e0(uVar1 << 3);
          plVar2 = (long *)((long)__dest_00 + uVar6 * 8);
          *plVar2 = lVar7;
        }
        if (0 < (long)sVar5) {
          memcpy(__dest_00,pvVar4,sVar5);
        }
        *param_1 = __dest_00;
        param_1[1] = plVar2 + 1;
        param_1[2] = (void *)((long)__dest_00 + uVar1 * 8);
        if (pvVar4 != (void *)0x0) {
          free(pvVar4);
        }
      }
      else {
        *plVar2 = lVar7;
        param_1[1] = plVar2 + 1;
      }
      param_3 = param_3 + -1;
      __dest = __dest + 1;
    } while (param_3 != 0);
    __dest = local_78;
  }
  if (__dest != (long *)0x0) {
    free(__dest);
  }
  return;
}

