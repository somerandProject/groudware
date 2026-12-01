// rea decompile_all
// name: FUN_002928b8
// address: 0x2928b8
// body: available
// range: 0x2928b8-0x292c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002928b8(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  code *pcVar11;
  long local_28;
  undefined4 *local_18;
  
  uVar2 = FUN_003d9114(param_1,param_2,0,&local_18);
  if (((int)uVar2 != 0) || (uVar2 = FUN_003d9270(param_1,param_2,0,&local_28), (int)uVar2 != 0)) {
    return uVar2;
  }
  puVar4 = *(uint **)(local_18 + 4);
  uVar1 = *puVar4;
  uVar5 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar3 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar7 = 0;
      uVar3 = 1;
    }
    else {
      uVar7 = uVar5 & 0xfffffffe;
      lVar6 = 1;
      lVar10 = 1;
      uVar3 = uVar7;
      puVar9 = puVar4;
      do {
        uVar3 = uVar3 - 2;
        lVar6 = lVar6 * (ulong)puVar9[1];
        lVar10 = lVar10 * (ulong)puVar9[2];
        puVar9 = puVar9 + 2;
      } while (uVar3 != 0);
      uVar3 = lVar10 * lVar6;
      if (uVar7 == uVar5) goto LAB_00292988;
    }
    puVar4 = puVar4 + uVar7;
    lVar6 = uVar5 - uVar7;
    do {
      puVar4 = puVar4 + 1;
      lVar6 = lVar6 + -1;
      uVar3 = uVar3 * *puVar4;
    } while (lVar6 != 0);
  }
LAB_00292988:
  puVar4 = *(uint **)(local_28 + 0x10);
  uVar1 = *puVar4;
  uVar5 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    if ((uVar3 & 0xffffffff) != 1) {
      pcVar11 = *(code **)(param_1 + 0x28);
      lVar6 = 1;
      goto LAB_00292ae0;
    }
    goto LAB_00292a2c;
  }
  if (uVar1 == 1) {
    uVar8 = 0;
    lVar10 = 1;
LAB_00292a08:
    lVar6 = uVar5 - uVar8;
    puVar9 = puVar4 + uVar8;
    do {
      puVar9 = puVar9 + 1;
      lVar6 = lVar6 + -1;
      lVar10 = lVar10 * (int)*puVar9;
    } while (lVar6 != 0);
  }
  else {
    uVar8 = uVar5 & 0xfffffffe;
    lVar6 = 1;
    lVar10 = 1;
    uVar7 = uVar8;
    puVar9 = puVar4;
    do {
      uVar7 = uVar7 - 2;
      lVar6 = lVar6 * (int)puVar9[1];
      lVar10 = lVar10 * (int)puVar9[2];
      puVar9 = puVar9 + 2;
    } while (uVar7 != 0);
    lVar10 = lVar10 * lVar6;
    if (uVar8 != uVar5) goto LAB_00292a08;
  }
  if ((int)uVar3 == lVar10) {
LAB_00292a2c:
    switch(*local_18) {
    case 1:
      uVar2 = FUN_00295134(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 2:
      uVar2 = FUN_002931dc(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 3:
      uVar2 = FUN_0029473c(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 4:
      uVar2 = FUN_00292c54(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    default:
      pcVar11 = *(code **)(param_1 + 0x28);
      uVar2 = FUN_004436ec();
      (*pcVar11)(param_1,"%s:%d Type %s is unsupported by op %s.",
                 "third_party/tensorflow/lite/kernels/cast.cc",0x90,uVar2,&DAT_00136076);
      return 1;
    case 6:
      uVar2 = FUN_00295884(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 7:
      uVar2 = FUN_0029401c(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 8:
      uVar2 = FUN_00295d70(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 9:
      uVar2 = FUN_00294c38(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    case 0x10:
      uVar2 = FUN_002938fc(param_1,*(undefined8 *)(local_18 + 2),local_28,uVar3 & 0xffffffff);
      return uVar2;
    }
  }
  pcVar11 = *(code **)(param_1 + 0x28);
  if (uVar1 < 2) {
    uVar8 = 0;
    lVar6 = 1;
  }
  else {
    uVar8 = uVar5 & 0xfffffffe;
    lVar10 = 1;
    lVar6 = 1;
    uVar7 = uVar8;
    puVar9 = puVar4;
    do {
      uVar7 = uVar7 - 2;
      lVar10 = lVar10 * (int)puVar9[1];
      lVar6 = lVar6 * (int)puVar9[2];
      puVar9 = puVar9 + 2;
    } while (uVar7 != 0);
    lVar6 = lVar6 * lVar10;
    if (uVar8 == uVar5) goto LAB_00292ae0;
  }
  puVar4 = puVar4 + uVar8;
  lVar10 = uVar5 - uVar8;
  do {
    puVar4 = puVar4 + 1;
    lVar10 = lVar10 + -1;
    lVar6 = lVar6 * (int)*puVar4;
  } while (lVar10 != 0);
LAB_00292ae0:
  (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/cast.cc",0x77,
             "num_elements","NumElements(output)",uVar3,lVar6);
  return 1;
}

