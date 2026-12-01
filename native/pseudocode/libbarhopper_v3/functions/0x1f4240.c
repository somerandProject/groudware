// rea decompile_all
// name: FUN_001f4240
// address: 0x1f4240
// body: available
// range: 0x1f4240-0x1f4393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f4240(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  int iVar4;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  int *piVar5;
  long extraout_x9;
  long extraout_x9_00;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined1 auStack_90 [16];
  long local_80;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 < 10) {
    for (iVar6 = 1; iVar6 - iVar4 == 0 || iVar6 < iVar4; iVar6 = iVar6 + 1) {
      FUN_001f9ce0(iVar6 - iVar4);
      uVar1 = FUN_001f3c90(extraout_x9 + (long)extraout_w8 * 0x18,param_2);
      if ((uVar1 & 1) != 0) {
        return iVar6;
      }
      iVar4 = *(int *)(param_1 + 0xc);
    }
  }
  else {
    FUN_001f4394(auStack_90,param_1 + 0x70,2);
    uVar1 = FUN_001f9ca8();
    if ((uVar1 & 1) != 0) {
      if (*(char *)(local_80 + 4) == '\0') {
        lVar7 = *(long *)(local_80 + 8);
      }
      else {
        lVar7 = local_80 + 8;
      }
      uVar1 = (ulong)(*(uint *)(lVar7 + 4) >> 1);
      lVar8 = uVar1 + 1;
      piVar9 = (int *)(lVar7 + uVar1 * 4 + 4);
      while (lVar8 = lVar8 + -1, 0 < lVar8) {
        uVar1 = uVar1 - 1;
        piVar5 = piVar9;
        if (5 < *(uint *)(lVar7 + 4)) {
          piVar5 = (int *)(*(long *)(lVar7 + 8) + uVar1 * 4);
        }
        iVar4 = *piVar5;
        uVar2 = FUN_001f9c68();
        FUN_001f9ce0(iVar4 - extraout_w8_00,uVar2,param_2);
        uVar3 = FUN_001f3c90(extraout_x9_00 + (long)extraout_w8_01 * 0x18);
        if ((uVar3 & 1) != 0) {
          if (iVar4 == 0) {
            return *(int *)(param_1 + 0xc);
          }
          return iVar4;
        }
        iVar6 = (iVar4 + 1) - *(int *)(param_1 + 0xc);
        if (iVar6 < 0) {
          iVar6 = iVar4 + 1;
        }
        piVar9 = piVar9 + -1;
        uVar3 = FUN_001f3c90(*(long *)(param_1 + 0x10) + (long)iVar6 * 0x18,param_2);
        if ((uVar3 & 1) != 0) {
          return iVar4 + 1;
        }
      }
    }
  }
  return -1;
}

