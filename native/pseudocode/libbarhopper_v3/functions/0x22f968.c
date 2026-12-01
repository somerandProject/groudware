// rea decompile_all
// name: FUN_0022f968
// address: 0x22f968
// body: available
// range: 0x22f968-0x22fb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22fb94 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0022f968(long *param_1,int param_2,uint param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 ****ppppuVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 ****ppppuVar13;
  long lVar14;
  long *local_468;
  undefined1 auStack_460 [96];
  long local_400;
  ulong local_3f0;
  undefined8 ****local_3e8 [112];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_3f0 = 0;
  (**(code **)(*param_1 + 0x30))(&local_468,param_1,0);
  do {
    lVar14 = local_468[1];
    if (lVar14 == -1) {
LAB_0022fb40:
      local_468 = (long *)0x0;
      FUN_001ade78();
LAB_0022fb44:
      FUN_001f9854(&local_3f0);
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return lVar14 == -1;
    }
    uVar7 = FUN_001f9144();
    FUN_00230150(param_1,uVar7,&local_3f0);
    uVar10 = local_3f0 >> 1;
    lVar3 = (long)(local_3f0 << 0x1f) >> 0x20;
    lVar11 = 0;
    while (lVar1 = lVar11 + 1, lVar1 < lVar3) {
      if ((local_3f0 & 1) == 0) {
        ppppuVar13 = local_3e8 + lVar11 * 7;
        ppppuVar9 = local_3e8;
      }
      else {
        ppppuVar13 = local_3e8[0] + lVar11 * 7;
        ppppuVar9 = local_3e8[0];
      }
      if (((param_3 & 1) == 0) &&
         (uVar8 = FUN_001f3c90(ppppuVar9 + lVar11 * 7 + 4,ppppuVar9 + lVar1 * 7 + 1),
         (uVar8 & 1) != 0)) {
        if ((int)uVar10 <= (int)lVar11 + 2) break;
        iVar6 = (int)lVar11 + 2;
      }
      else {
        iVar6 = (int)lVar1;
      }
      FUN_001fdc8c(auStack_460,ppppuVar13 + 1,ppppuVar13 + 4);
      lVar12 = (long)iVar6 * 0x38;
      for (lVar11 = (long)iVar6; lVar11 < lVar3; lVar11 = lVar11 + 1) {
        ppppuVar9 = local_3e8;
        if ((local_3f0 & 1) != 0) {
          ppppuVar9 = local_3e8[0];
        }
        lVar2 = (long)ppppuVar9 + lVar12;
        if ((local_400 == 0) || (uVar8 = FUN_001f3cec(local_400,lVar2 + 8), (uVar8 & 1) != 0)) {
          FUN_001fdcd0(auStack_460,lVar2 + 8);
        }
        iVar6 = FUN_001fdd00(auStack_460,(long)ppppuVar9 + lVar12 + 0x20);
        if (((int)(uint)(param_2 == 0) <= iVar6) &&
           (uVar8 = FUN_002303f8(param_4,ppppuVar13,lVar2,iVar6 == 1), plVar5 = local_468,
           (uVar8 & 1) == 0)) {
          local_468 = (long *)0x0;
          if (plVar5 == (long *)0x0) goto LAB_0022fb44;
          goto LAB_0022fb40;
        }
        lVar12 = lVar12 + 0x38;
      }
      lVar11 = lVar1;
    }
    (**(code **)(*local_468 + 0x20))();
  } while( true );
}

