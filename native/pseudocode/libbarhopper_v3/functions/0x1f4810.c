// rea decompile_all
// name: FUN_001f4810
// address: 0x1f4810
// body: available
// range: 0x1f4810-0x1f492b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001f4810(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
                 long param_5,undefined8 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_w8;
  long lVar5;
  int *piVar6;
  long extraout_x9;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 auStack_d8 [112];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  lVar5 = *(long *)(param_5 + 0x10);
  if (*(char *)(lVar5 + 4) == '\0') {
    lVar5 = *(long *)(lVar5 + 8);
  }
  else {
    lVar5 = lVar5 + 8;
  }
  uVar4 = *(uint *)(lVar5 + 4) >> 1;
  uVar9 = (ulong)uVar4;
  uVar8 = *(uint *)(lVar5 + 4) & 1;
  if (uVar4 != 0) {
    local_68 = FUN_001f4aac(param_5);
    uStack_60 = param_2;
    local_58 = param_3;
    FUN_001fdc8c(auStack_d8,&local_68,param_6);
    lVar7 = 0;
    piVar1 = (int *)(lVar5 + 8);
    iVar3 = -2;
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      piVar6 = piVar1;
      if (5 < *(uint *)(lVar5 + 4)) {
        piVar6 = (int *)(*(long *)(lVar5 + 8) + lVar7 * 4);
      }
      iVar2 = *piVar6;
      if (iVar2 != iVar3 + 1) {
        FUN_001f9c68();
        iVar3 = iVar2;
        if (-1 < iVar2 - extraout_w8) {
          iVar3 = iVar2 - extraout_w8;
        }
        FUN_001fdcd0(auStack_d8,extraout_x9 + (long)iVar3 * 0x18);
      }
      iVar3 = (iVar2 + 1) - *(int *)(param_4 + 0xc);
      if (iVar3 < 0) {
        iVar3 = iVar2 + 1;
      }
      uVar4 = FUN_001fdd7c(auStack_d8,*(long *)(param_4 + 0x10) + (long)iVar3 * 0x18);
      uVar8 = uVar8 ^ uVar4;
      lVar7 = lVar7 + 1;
      piVar1 = piVar1 + 1;
      iVar3 = iVar2;
    }
  }
  return uVar8 & 1;
}

