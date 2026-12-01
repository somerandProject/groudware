// rea decompile_all
// name: FUN_0021d458
// address: 0x21d458
// body: available
// range: 0x21d458-0x21d6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21d6e4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d458(void)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  double *pdVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long unaff_x19;
  double *pdVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined **local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined1 auStack_448 [24];
  double *local_430;
  double *pdStack_428;
  undefined8 local_420;
  undefined1 auStack_3f8 [32];
  undefined1 auStack_3d8 [880];
  long local_68;
  
  lVar3 = tpidr_el0;
  lVar6 = FUN_00229198(*(undefined8 *)(lVar3 + 0x28));
  FUN_002294cc(*(undefined8 *)(lVar6 + 0x48));
  FUN_0021df50(auStack_3f8);
  local_430 = (double *)0x0;
  pdStack_428 = (double *)0x0;
  local_420 = 0;
  plVar1 = (long *)(unaff_x19 + 0x228);
  uVar7 = FUN_0022666c(unaff_x19 + 0x240,plVar1,
                       *(long *)(unaff_x19 + 0xb8) - *(long *)(unaff_x19 + 0xb0) >> 3);
  if ((uVar7 & 1) != 0) {
    FUN_00229254(*(undefined8 *)(unaff_x19 + 0xb8),plVar1);
    FUN_0021e0f4();
    uVar7 = 0;
    do {
      if ((ulong)(*(long *)(unaff_x19 + 0xb8) - *(long *)(unaff_x19 + 0xb0) >> 3) <= uVar7) break;
      piVar2 = (int *)(*(long *)(unaff_x19 + 0xb0) + uVar7 * 8);
      puVar11 = (undefined8 *)(*(long *)(unaff_x19 + 0x98) + (long)*piVar2 * 0x18);
      puVar12 = (undefined8 *)(*(long *)(unaff_x19 + 0x98) + (long)piVar2[1] * 0x18);
      if (DAT_004acad8 != '\0') {
        uVar8 = FUN_001a99a8(&DAT_004c4490,"S2Polyline: ");
        FUN_00230cd8(&local_480,puVar11);
        uVar8 = FUN_001f9ad8(uVar8,&local_480);
        uVar8 = FUN_001a99a8(uVar8,&DAT_001367b4);
        FUN_00230cd8(auStack_448,puVar12);
        uVar8 = FUN_001f9ad8(uVar8,auStack_448);
        FUN_001a99a8(uVar8,&DAT_00133c78);
        FUN_00485e08(auStack_448);
        FUN_00485e08(&local_480);
      }
      local_468 = puVar11[2];
      uStack_470 = puVar11[1];
      local_478 = *puVar11;
      local_450 = puVar12[2];
      uStack_458 = puVar12[1];
      local_460 = *puVar12;
      local_480 = &PTR_FUN_00494c88;
      FUN_0021e094(auStack_3f8,&local_480,&local_430);
      lVar6 = *plVar1 + uVar7 * 0x10;
      FUN_00226928(lVar6,(ulong)((long)pdStack_428 - (long)local_430) >> 4);
      pdVar4 = pdStack_428;
      for (pdVar10 = local_430; pdVar4 != pdVar10; pdVar10 = pdVar10 + 2) {
        FUN_0021e120(lVar6,(long)pdVar10[1] + 0x18);
        if ((((*(char *)(unaff_x19 + 0x91) == '\0') && (*pdVar10 < *(double *)(unaff_x19 + 0x70)))
            && (uVar9 = FUN_001f3cec(pdVar10[1],puVar11), (uVar9 & 1) != 0)) &&
           ((uVar9 = FUN_001f3cec(pdVar10[1],puVar12), (uVar9 & 1) != 0 &&
            (iVar5 = FUN_0022c69c(*(undefined8 *)(unaff_x19 + 0x68),pdVar10[1],puVar11,puVar12),
            iVar5 < 0)))) {
          *(undefined1 *)(unaff_x19 + 0x91) = 1;
        }
      }
      FUN_0021e160();
      uVar9 = FUN_0021e1a0(unaff_x19 + 0x240,lVar6);
      uVar7 = uVar7 + 1;
    } while ((uVar9 & 1) != 0);
  }
  FUN_001ab3e8(&local_430);
  FUN_00224880(auStack_3d8);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001c0b54();
  return;
}

