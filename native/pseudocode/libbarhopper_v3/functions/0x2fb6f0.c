// rea decompile_all
// name: FUN_002fb6f0
// address: 0x2fb6f0
// body: available
// range: 0x2fb6f0-0x2fb90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002fb6f0(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  code *pcVar14;
  undefined8 local_50;
  long local_48;
  int *local_40;
  undefined8 local_38;
  
  uVar7 = param_2[4];
  lVar1 = param_2[5];
  uVar5 = FUN_003d9114(param_1,param_2,0,&local_38);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = FUN_003d9114(param_1,param_2,1,&local_40);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (*(int *)*param_2 == 3) {
    uVar5 = FUN_003d90c8(param_1,param_2,2);
  }
  else {
    uVar5 = 0;
  }
  uVar6 = FUN_003d9270(param_1,param_2,0,&local_48);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  puVar8 = *(uint **)(local_48 + 0x10);
  uVar2 = *puVar8;
  uVar9 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    if (uVar2 == 1) {
      uVar11 = 0;
      lVar12 = 1;
LAB_002fb7ec:
      puVar8 = puVar8 + uVar11;
      lVar10 = uVar9 - uVar11;
      do {
        puVar8 = puVar8 + 1;
        lVar10 = lVar10 + -1;
        lVar12 = lVar12 * (int)*puVar8;
      } while (lVar10 != 0);
    }
    else {
      uVar11 = uVar9 & 0xfffffffe;
      lVar10 = 1;
      lVar12 = 1;
      uVar13 = uVar11;
      puVar4 = puVar8;
      do {
        uVar13 = uVar13 - 2;
        lVar10 = lVar10 * (int)puVar4[1];
        lVar12 = lVar12 * (int)puVar4[2];
        puVar4 = puVar4 + 2;
      } while (uVar13 != 0);
      lVar12 = lVar12 * lVar10;
      if (uVar11 != uVar9) goto LAB_002fb7ec;
    }
    if (lVar12 == 0) {
      return 0;
    }
  }
  iVar3 = *local_40;
  if (iVar3 == 9) {
    if (*(int *)(lVar1 + 4) == 0) goto LAB_002fb8ec;
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 == 1) {
        uVar7 = FUN_002fbf84(param_1,param_2,lVar1,uVar7,local_38,local_40,uVar5);
        return uVar7;
      }
      pcVar14 = *(code **)(param_1 + 0x28);
      uVar7 = FUN_004436ec();
      (*pcVar14)(param_1,"Filter data type %s currently not supported.",uVar7);
      return 1;
    }
    if (*(int *)(lVar1 + 4) == 0) {
LAB_002fb8ec:
      uVar7 = FUN_002fcaa8(param_1,param_2,lVar1,uVar7,local_38,local_40,uVar5);
      return uVar7;
    }
    if (*(int *)(lVar1 + 4) == 1) {
      uVar6 = FUN_003d9270(param_1,param_2,1,&local_50);
      if ((int)uVar6 == 0) {
        uVar7 = FUN_002fc830(param_1,param_2,lVar1,uVar7,local_38,local_40,uVar5,local_48,local_50);
        return uVar7;
      }
      return uVar6;
    }
  }
  (**(code **)(param_1 + 0x28))(param_1,"Unhandled fully-connected weights format");
  return 1;
}

