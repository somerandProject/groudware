// rea decompile_all
// name: FUN_00434e80
// address: 0x434e80
// body: available
// range: 0x434e80-0x4350af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4350ac to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00434e80(long *param_1)

{
  long *__ptr;
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  code *pcVar9;
  undefined4 unaff_w25;
  long *plVar10;
  long local_80;
  code *local_78;
  code *local_70;
  long local_68;
  
  if ((param_1[0x1d] == param_1[0x1e]) || (uVar4 = FUN_00434700(), (uVar4 & 1) != 0)) {
    uVar3 = 0;
  }
  else {
    __ptr = (long *)param_1[0x1d];
    plVar10 = (long *)param_1[0x1e];
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    if ((long)plVar10 - (long)__ptr == 0) {
      uVar3 = 0;
      if (__ptr == (long *)0x0) {
        return 0;
      }
    }
    else {
      uVar7 = ((long)plVar10 - (long)__ptr >> 4) * -0x5555555555555555;
      uVar4 = 0;
      plVar6 = __ptr + 4;
      if (uVar7 < 2) {
        uVar7 = 1;
      }
      do {
        local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(*param_1 + 0x48));
        plVar5 = (long *)*plVar6;
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_001bf95c();
        }
        (**(code **)(*plVar5 + 0x30))(&local_80,plVar5,&local_68);
        lVar2 = local_80;
        if (local_80 == 0) goto LAB_00434f0c;
        local_80 = 0;
        local_70 = local_78;
        local_68 = lVar2;
        plVar5 = (long *)param_1[3];
        if (plVar5 < (long *)param_1[4]) {
          *plVar5 = lVar2;
          plVar8 = plVar5 + 8;
          plVar5[2] = (long)&PTR_FUN_00497210;
          plVar5[3] = (long)local_78;
          plVar5[6] = (long)(plVar5 + 2);
          param_1[3] = (long)plVar8;
        }
        else {
          FUN_00435808(param_1 + 2,&local_68,&local_70);
          plVar8 = (long *)param_1[3];
        }
        uVar3 = FUN_0043463c(param_1,plVar8[-8]);
        bVar1 = false;
        switch(uVar3) {
        case 0:
          bVar1 = true;
          uVar3 = unaff_w25;
          break;
        case 1:
          FUN_0044194c(param_1[1],
                       "Failed to apply the default TensorFlow Lite delegate indexed at %zu.",uVar4)
          ;
          goto LAB_00435010;
        case 2:
        case 3:
        case 7:
          break;
        default:
          FUN_0044194c(param_1[1],
                       "Unknown status (%d) after applying the default TensorFlow Lite delegate indexed at %zu."
                       ,uVar3,uVar4);
LAB_00435010:
          bVar1 = false;
          uVar3 = 1;
        }
        lVar2 = local_80;
        local_80 = 0;
        if (lVar2 != 0) {
          (*local_78)();
        }
        unaff_w25 = uVar3;
        if (!bVar1) goto joined_r0x00435048;
LAB_00434f0c:
        uVar4 = uVar4 + 1;
        plVar6 = plVar6 + 6;
      } while (uVar7 != uVar4);
      uVar3 = 0;
    }
joined_r0x00435048:
    if (plVar10 != __ptr) {
      plVar6 = (long *)plVar10[-2];
      plVar10 = plVar10 + -6;
      if (plVar10 != plVar6) goto code_r0x0043509c;
      pcVar9 = *(code **)(*plVar6 + 0x20);
      goto LAB_00435080;
    }
    free(__ptr);
  }
  return uVar3;
code_r0x0043509c:
  if (plVar6 != (long *)0x0) {
    pcVar9 = *(code **)(*plVar6 + 0x28);
LAB_00435080:
    (*pcVar9)();
  }
  goto joined_r0x00435048;
}

