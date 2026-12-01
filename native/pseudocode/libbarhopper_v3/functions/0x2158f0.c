// rea decompile_all
// name: FUN_002158f0
// address: 0x2158f0
// body: available
// range: 0x2158f0-0x215a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x215a68 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002158f0(long *param_1,int param_2)

{
  undefined1 (*pauVar1) [16];
  byte bVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined **local_70;
  long *plStack_68;
  byte local_60;
  undefined1 *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  iVar7 = (int)param_1[0x10];
  if (iVar7 != param_2) {
    if (iVar7 < 0) {
      local_70 = &PTR_FUN_004948e8;
      plStack_68 = param_1;
      local_50 = (undefined1 *)&local_70;
      uVar5 = FUN_0022fb98(*(undefined8 *)(*param_1 + 0x28),*(undefined8 *)(*param_1 + 0x30),1,
                           &local_70);
      FUN_001bf964(&local_70);
      if ((uVar5 & 1) == 0) {
        bVar4 = false;
        goto LAB_00215a44;
      }
      plVar9 = param_1 + 0xd;
      if ((ulong)((param_1[0xe] - *plVar9) / 0x14) < 2) {
        local_60 = 0;
      }
      else {
        thunk_FUN_00218c7c();
        uVar6 = thunk_FUN_00219a24(param_1[0xd],param_1[0xe]);
        FUN_0021611c(plVar9,uVar6,param_1[0xe]);
        local_60 = local_60 & 0xf8;
      }
      FUN_002198ac(param_1 + 0x14,plVar9,1);
      plStack_68 = (long *)0x7fffffff;
      local_70 = (undefined **)0x7fffffff;
      FUN_002021a8(plVar9,&local_70);
      iVar7 = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (iVar7 != param_2) {
      pauVar1 = (undefined1 (*) [16])param_1[0xd];
      lVar8 = param_1[0xe] - (long)pauVar1;
      while (lVar8 != 0) {
        bVar2 = pauVar1[1][0];
        lVar8 = lVar8 + -0x14;
        auVar10 = NEON_ext(*pauVar1,*pauVar1,8,1);
        *(long *)(*pauVar1 + 8) = auVar10._8_8_;
        *(long *)*pauVar1 = auVar10._0_8_;
        pauVar1[1][0] = bVar2 ^ 6;
        pauVar1 = (undefined1 (*) [16])(pauVar1[1] + 4);
      }
      thunk_FUN_00218c7c(param_1[0xd],param_1[0xe]);
      *(int *)(param_1 + 0x10) = param_2;
    }
    if (param_1[0x14] != 0) {
      bVar4 = *(int *)(param_1[0x14] + 0x20) == 0;
      goto LAB_00215a44;
    }
  }
  bVar4 = true;
LAB_00215a44:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}

