// rea decompile_all
// name: FUN_0045ad7c
// address: 0x45ad7c
// body: available
// range: 0x45ad7c-0x45aeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45ae14 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45aefc to 0x457cd8 FUN_00457cd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ad7c(long *param_1,long param_2,uint param_3)

{
  byte bVar1;
  byte in_ZR;
  void *__ptr;
  long extraout_x1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  int extraout_w10;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  
  if ((param_3 & 1) == 0) {
    in_ZR = 0;
  }
  else {
    FUN_00459850(param_2 + 8);
    param_2 = extraout_x1;
  }
  bVar1 = *(byte *)(param_2 + 0xf);
  puVar10 = (undefined8 *)(param_2 + 0x10 + (ulong)*(byte *)(param_2 + 0xe) * 8);
  if (*(char *)(param_2 + 0xd) != '\0') {
    for (lVar5 = (ulong)bVar1 * 8 + (ulong)*(byte *)(param_2 + 0xe) * -8; lVar5 != 0;
        lVar5 = lVar5 + -8) {
      FUN_0045ad7c(param_1,*puVar10,in_ZR);
      puVar10 = puVar10 + 1;
    }
LAB_0045adf8:
    if ((param_3 & 1) == 0) {
      FUN_001d8ce4();
      return;
    }
    if (in_ZR == 0) {
      FUN_001d8ce4(param_2);
      FUN_00457cd8();
      return;
    }
    __ptr = (void *)FUN_001d8ce4(param_2);
    free(__ptr);
    return;
  }
LAB_0045ae34:
  if (puVar10 != (undefined8 *)(param_2 + 0x10 + (ulong)bVar1 * 8)) {
    plVar3 = (long *)*puVar10;
    if ((in_ZR & 1) == 0) {
      do {
        FUN_0045b424();
      } while (extraout_w10 != 0);
    }
    lVar6 = *plVar3;
    lVar8 = *param_1;
    auVar11 = FUN_0045a170(lVar8,1);
    lVar5 = 0;
    do {
      uVar2 = auVar11._8_8_;
      lVar7 = auVar11._0_8_;
      plVar3 = param_1 + lVar5 + 1;
      while( true ) {
        if ((int)uVar2 != 2) goto LAB_0045aee0;
        plVar4 = param_1 + lVar5;
        lVar9 = plVar4[1];
        lVar5 = lVar5 + 1;
        *plVar4 = lVar7;
        if (lVar9 != 0) break;
        lVar9 = FUN_0045af00(lVar8,lVar7);
        uVar2 = 0;
        plVar4[1] = lVar9;
        plVar3 = plVar3 + 1;
      }
      auVar11 = FUN_0045a170(lVar9,1,lVar7,lVar6);
      lVar8 = lVar9;
    } while( true );
  }
  goto LAB_0045adf8;
LAB_0045aee0:
  for (; plVar4 = (long *)*plVar3, plVar4 != (long *)0x0; plVar3 = plVar3 + 1) {
    *plVar4 = *plVar4 + lVar6;
  }
  puVar10 = puVar10 + 1;
  goto LAB_0045ae34;
}

