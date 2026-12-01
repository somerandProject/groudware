// rea decompile_all
// name: FUN_002286c0
// address: 0x2286c0
// body: available
// range: 0x2286c0-0x2286f7 inclusive
// range: 0x228720-0x2287c7 inclusive
// range: 0x2287f0-0x228813 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002286c0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined1 in_ZR;
  undefined1 in_CY;
  ulong uVar3;
  uint extraout_w8;
  uint extraout_w8_00;
  long extraout_x8;
  int *piVar4;
  int iVar5;
  long lVar6;
  uint extraout_w11;
  int *piVar7;
  long lVar8;
  long lVar9;
  int *unaff_x19;
  int *unaff_x20;
  long *unaff_x21;
  int *unaff_x22;
  
  FUN_00228fb8(param_2 - param_1 >> 2);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x002286f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_002286f8 + (ulong)(byte)(&DAT_001430b7)[extraout_x8] * 4))(1);
    return uVar3;
  }
  FUN_0022934c();
  FUN_00228468();
  iVar5 = 0;
  lVar6 = 0xc;
  piVar7 = unaff_x20 + 3;
  while (piVar4 = piVar7, piVar4 != unaff_x19) {
    lVar9 = (long)*unaff_x22;
    iVar1 = *piVar4;
    if (*(int *)(**(long **)(*unaff_x21 + 0x60) + (long)iVar1 * 4) <
        *(int *)(**(long **)(*unaff_x21 + 0x60) + lVar9 * 4)) {
      lVar8 = lVar6;
      do {
        lVar2 = lVar8 + -4;
        *(int *)((long)unaff_x20 + lVar8) = (int)lVar9;
        if (lVar2 == 0) {
          piVar7 = unaff_x20;
          goto LAB_002287a8;
        }
        lVar9 = (long)*(int *)((long)unaff_x20 + lVar8 + -8);
        lVar8 = lVar2;
      } while (*(int *)(**(long **)(*unaff_x21 + 0x60) + (long)iVar1 * 4) <
               *(int *)(**(long **)(*unaff_x21 + 0x60) + lVar9 * 4));
      piVar7 = (int *)((long)unaff_x20 + lVar2);
LAB_002287a8:
      iVar5 = iVar5 + 1;
      *piVar7 = iVar1;
      if (iVar5 == 8) break;
    }
    lVar6 = lVar6 + 4;
    unaff_x22 = piVar4;
    piVar7 = piVar4 + 1;
  }
  FUN_002292c8();
  FUN_001c0cf8(extraout_w8 | extraout_w11);
  return (ulong)(extraout_w8_00 & 1);
}

