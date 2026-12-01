// rea decompile_all
// name: FUN_00232e18
// address: 0x232e18
// body: available
// range: 0x232e18-0x233093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x232ea0 to 0x233508 FUN_00233508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x232f54 to 0x232a0c FUN_00232a0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x232f8c to 0x232a20 FUN_00232a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x233008 to 0x233500 FUN_00233500 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x233030 to 0x2329d0 FUN_002329d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x233090 to 0x2334ac FUN_002334ac (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00232e18(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined1 auStack_110 [176];
  int local_60;
  int local_5c;
  undefined1 auStack_58 [24];
  
  iVar3 = param_3[1];
  if (iVar3 < 0x7ffffffd) {
    iVar2 = param_5[1];
    if (iVar2 < 0x7ffffffd) {
      if (iVar3 < iVar2) {
        piVar7 = param_5;
        param_5 = param_3;
        iVar3 = param_4;
        param_4 = param_2;
      }
      else {
        piVar7 = param_3;
        iVar3 = param_2;
      }
      FUN_001fd088(&local_60);
      iVar2 = param_5[1];
      iVar1 = piVar7[1] - iVar2;
      if (iVar1 != 0 && iVar2 <= piVar7[1]) {
        iVar2 = FUN_00235da0(auStack_58,piVar7 + 2,iVar1);
        if (iVar2 == 0) {
          pcVar5 = "BN_lshift(r.bn_.get(), a->bn_.get(), a->bn_exp_ - b->bn_exp_)";
          uVar4 = 0x21e;
          uVar6 = 0x3d;
          goto LAB_0023308c;
        }
        piVar7 = &local_60;
        iVar2 = param_5[1];
      }
      local_5c = iVar2;
      if (iVar3 == param_4) {
        iVar3 = FUN_002339b0(auStack_58);
        if (iVar3 == 0) {
          pcVar5 = "BN_add(r.bn_.get(), a->bn_.get(), b->bn_.get())";
          uVar4 = 0x223;
          goto LAB_00233088;
        }
        local_60 = param_4;
      }
      else {
        iVar2 = FUN_00233ce0(auStack_58,piVar7 + 2,param_5 + 2);
        if (iVar2 == 0) {
          pcVar5 = "BN_sub(r.bn_.get(), a->bn_.get(), b->bn_.get())";
          uVar4 = 0x229;
LAB_00233088:
          uVar6 = 0x2f;
LAB_0023308c:
          FUN_00450de8(auStack_110,"util/math/exactfloat/exactfloat.cc",uVar4,pcVar5,uVar6);
                    /* WARNING: Subroutine does not return */
          FUN_002334ac();
        }
        iVar2 = FUN_00234408(auStack_58);
        if (iVar2 == 0) {
          iVar2 = FUN_002341e0(auStack_58);
          if (iVar2 == 0) {
            local_60 = iVar3;
          }
          else {
            local_60 = param_4;
            FUN_002341f0(auStack_58,0);
          }
        }
        else {
          local_60 = 1;
        }
      }
      uVar4 = FUN_00232800(&local_60);
      FUN_002334b4(uVar4,&local_60);
      FUN_00233ed8(auStack_58);
      goto LAB_00233000;
    }
  }
  else {
    if (iVar3 == 0x7fffffff) goto LAB_00232e98;
    iVar2 = param_5[1];
  }
  if (iVar2 == 0x7fffffff) {
    param_1 = (int *)FUN_00214110();
LAB_00232e98:
    FUN_0023349c(param_1);
    FUN_00233508();
    return;
  }
  if (iVar3 == 0x7ffffffe) {
    iVar1 = param_2;
    if (param_2 != param_4 && iVar2 == 0x7ffffffe) {
      FUN_0023349c(param_1);
      FUN_00232a20();
      return;
    }
  }
  else {
    iVar1 = param_4;
    if (iVar2 != 0x7ffffffe) {
      if (iVar3 == 0x7ffffffd) {
        if (iVar2 == 0x7ffffffd) {
          if (param_2 != param_4) {
            param_2 = 1;
          }
          FUN_0023349c(param_1,param_2);
          FUN_002329d0();
          return;
        }
        FUN_00214110();
        FUN_00232994();
        *param_1 = param_4;
      }
      else {
        FUN_002334b4();
        *param_1 = param_2;
      }
LAB_00233000:
      FUN_0023349c();
      FUN_00233500();
      return;
    }
  }
  FUN_0023349c(param_1,iVar1);
  FUN_00232a0c();
  return;
}

