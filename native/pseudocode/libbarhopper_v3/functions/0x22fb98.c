// rea decompile_all
// name: FUN_0022fb98
// address: 0x22fb98
// body: available
// range: 0x22fb98-0x22fdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22fdc8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022fb98(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long local_fa8;
  ulong local_fa0;
  ulong local_f98;
  long local_f90;
  ulong local_f88;
  ulong local_f80;
  undefined8 auStack_f78 [243];
  undefined8 local_7e0;
  undefined8 local_7d8;
  undefined1 auStack_758 [904];
  undefined1 auStack_3d0 [904];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00230b04(&local_f90,param_1);
  FUN_00230b04(&local_fa8,param_2);
  FUN_0022fdcc(&local_7e0,param_1,param_2,param_3,param_4,0);
  FUN_0022fdcc(auStack_f78,param_2,param_1,param_3,param_4,1);
LAB_0022fc24:
  do {
    while( true ) {
      while( true ) {
        uVar7 = *(ulong *)(local_f90 + 8);
        if ((uVar7 == 0xffffffffffffffff) && (*(long *)(local_fa8 + 8) == -1)) {
          uVar9 = 1;
          goto LAB_0022fd6c;
        }
        if (local_fa0 <= local_f80) break;
        FUN_00230b84(&local_f90,&local_fa8);
      }
      if (local_f88 <= local_f98) break;
      FUN_00230b84(&local_fa8,&local_f90);
    }
    lVar8 = (uVar7 & -uVar7) - (*(ulong *)(local_fa8 + 8) & -*(ulong *)(local_fa8 + 8));
    if (lVar8 < 1) {
      if (-1 < lVar8) {
        FUN_001f9144();
        iVar2 = FUN_00230028();
        if (0 < iVar2) {
          FUN_001f9144(local_fa8);
          iVar2 = FUN_00230028();
          if (0 < iVar2) {
            uVar9 = FUN_001f9144(local_f90);
            uVar4 = FUN_001f9144(local_fa8);
            FUN_00230150(local_7e0,uVar9,auStack_758);
            FUN_00230150(local_7d8,uVar4,auStack_3d0);
            uVar7 = FUN_00230438(&local_7e0,auStack_758,auStack_3d0);
            if ((uVar7 & 1) == 0) goto LAB_0022fd68;
          }
        }
        FUN_00230b68(&local_f90);
        FUN_00230b68(&local_fa8);
        goto LAB_0022fc24;
      }
      puVar3 = auStack_f78;
      plVar5 = &local_fa8;
      plVar6 = &local_f90;
    }
    else {
      puVar3 = &local_7e0;
      plVar5 = &local_f90;
      plVar6 = &local_fa8;
    }
    uVar7 = FUN_0022fe10(puVar3,plVar5,plVar6);
    if ((uVar7 & 1) == 0) {
LAB_0022fd68:
      uVar9 = 0;
LAB_0022fd6c:
      FUN_00230074(auStack_f78);
      FUN_00230074(&local_7e0);
      lVar8 = local_fa8;
      local_fa8 = 0;
      if (lVar8 != 0) {
        FUN_001ade78();
      }
      lVar8 = local_f90;
      local_f90 = 0;
      if (lVar8 != 0) {
        FUN_001ade78();
      }
      if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar9;
    }
  } while( true );
}

