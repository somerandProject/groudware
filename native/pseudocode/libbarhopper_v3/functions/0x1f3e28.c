// rea decompile_all
// name: FUN_001f3e28
// address: 0x1f3e28
// body: available
// range: 0x1f3e28-0x1f3f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f3f98 to 0x1f9c88 FUN_001f9c88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f3e28(long param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  double dStack_80;
  double local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined **ppuStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 1) {
    if (*(char *)(param_1 + 0x1a) == '\0') {
      uVar6 = 0;
      uVar5 = 0x3ff0000000000000;
      uVar8 = 0xc00921fb54442d18;
      uVar7 = 0x400921fb54442d18;
    }
    else {
      uVar6 = 0x3ff921fb54442d18;
      uVar5 = 0xbff921fb54442d18;
      uVar8 = 0x400921fb54442d18;
      uVar7 = 0xc00921fb54442d18;
    }
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    *(undefined8 *)(param_1 + 0x28) = uVar5;
    *(undefined8 *)(param_1 + 0x40) = uVar8;
    *(undefined8 *)(param_1 + 0x38) = uVar7;
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x38);
    goto LAB_001f3f90;
  }
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_50 = 0;
  ppuStack_48 = &PTR_FUN_00494298;
  uStack_38 = 0;
  local_40 = 0x3ff0000000000000;
  uStack_28 = 0xc00921fb54442d18;
  uStack_30 = 0x400921fb54442d18;
  for (iVar4 = 0; iVar1 = iVar4 - iVar3, iVar1 == 0 || iVar4 < iVar3; iVar4 = iVar4 + 1) {
    iVar3 = iVar4;
    if (-1 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_00205e70(&local_70,*(long *)(param_1 + 0x10) + (long)iVar3 * 0x18);
    iVar3 = *(int *)(param_1 + 0xc);
  }
  FUN_00206188(auStack_98,&local_70);
  uVar2 = FUN_001f9c24(0x3ff0000000000000);
  if ((uVar2 & 1) == 0) {
    if (dStack_80 == -3.141592653589793) goto LAB_001f3f10;
  }
  else {
    dStack_80 = -3.141592653589793;
    uStack_88 = 0x3ff921fb54442d18;
    local_78 = 3.141592653589793;
LAB_001f3f10:
    if ((local_78 == 3.141592653589793) &&
       (uVar2 = FUN_001f9c24(0xbff0000000000000), (uVar2 & 1) != 0)) {
      local_90 = 0xbff921fb54442d18;
    }
  }
  *(double *)(param_1 + 0x40) = local_78;
  *(double *)(param_1 + 0x38) = dStack_80;
  *(undefined8 *)(param_1 + 0x30) = uStack_88;
  *(undefined8 *)(param_1 + 0x28) = local_90;
  FUN_002061c8(auStack_c0,param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x58) = uStack_b0;
  *(undefined8 *)(param_1 + 0x50) = local_b8;
  *(undefined8 *)(param_1 + 0x68) = uStack_a0;
  *(undefined8 *)(param_1 + 0x60) = local_a8;
LAB_001f3f90:
  FUN_001f9c88();
  return;
}

