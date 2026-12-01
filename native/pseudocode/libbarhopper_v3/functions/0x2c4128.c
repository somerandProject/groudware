// rea decompile_all
// name: FUN_002c4128
// address: 0x2c4128
// body: available
// range: 0x2c4128-0x2c4363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4128(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long local_a8 [4];
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78 [4];
  undefined8 uStack_58;
  undefined1 local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  ulong local_30;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)*param_1;
  puVar5 = (undefined8 *)param_1[1];
  local_a8[0] = *plVar4;
  local_a8[2] = plVar4[2];
  local_a8[1] = plVar4[1];
  local_a8[3] = plVar4[3];
  uStack_88 = param_2;
  local_80 = *puVar5;
  local_78[3] = param_2;
  uStack_58 = param_2;
  local_78[1] = puVar5[2];
  local_78[0] = puVar5[1];
  local_78[2] = puVar5[3];
  local_50 = *(undefined1 *)((long)puVar5 + 0x29);
  local_48 = local_78[puVar5[4]];
  local_40 = 1;
  local_38 = puVar5[4];
  local_30 = 0;
  if ((uint)puVar5[4] < 2) {
    local_40 = 1;
    lVar7 = 8;
    do {
      plVar1 = local_a8 + lVar7;
      uVar10 = lVar7 - 7;
      lVar7 = lVar7 + -1;
      local_40 = *plVar1 * local_40;
    } while ((puVar5[4] & 0xffffffff) < uVar10);
  }
  if (*plVar4 == 0) {
    lVar7 = puVar5[1] * puVar5[2] * puVar5[3] * 4;
    pvVar6 = malloc(lVar7 + 0x10);
    if (pvVar6 == (void *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (long)pvVar6 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar10 - 8) = pvVar6;
    }
    if ((lVar7 != 0) && (uVar10 == 0)) {
      FUN_004855e0(0xffffffffffffffff);
    }
    local_30 = uVar10;
    FUN_002c4364(auStack_28,&local_80,uVar10);
    uVar8 = local_78[1] * local_78[0] * local_78[2];
    uVar10 = uVar8 + 0xf;
    if (-1 < (long)uVar8) {
      uVar10 = uVar8;
    }
    uVar9 = uVar10 & 0xfffffffffffffff0;
    if (0xf < (long)uVar8) {
      lVar11 = 0;
      lVar7 = 0;
      do {
        lVar7 = lVar7 + 0x10;
        uVar13 = *(undefined8 *)(local_30 + lVar11);
        ((undefined8 *)(local_a8[0] + lVar11))[1] = ((undefined8 *)(local_30 + lVar11))[1];
        *(undefined8 *)(local_a8[0] + lVar11) = uVar13;
        uVar13 = *(undefined8 *)(local_30 + lVar11 + 0x10);
        *(undefined8 *)(local_a8[0] + lVar11 + 0x18) = *(undefined8 *)(local_30 + lVar11 + 0x18);
        *(undefined8 *)(local_a8[0] + lVar11 + 0x10) = uVar13;
        uVar13 = *(undefined8 *)(local_30 + lVar11 + 0x20);
        *(undefined8 *)(local_a8[0] + lVar11 + 0x28) = *(undefined8 *)(local_30 + lVar11 + 0x28);
        *(undefined8 *)(local_a8[0] + lVar11 + 0x20) = uVar13;
        lVar2 = local_30 + lVar11;
        uVar13 = *(undefined8 *)(lVar2 + 0x30);
        lVar3 = local_a8[0] + lVar11;
        lVar11 = lVar11 + 0x40;
        *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
        *(undefined8 *)(lVar3 + 0x30) = uVar13;
      } while (lVar7 < (long)uVar9);
    }
    uVar12 = uVar8 + 3;
    if (-1 < (long)uVar8) {
      uVar12 = uVar8;
    }
    uVar12 = uVar12 & 0xfffffffffffffffc;
    if ((long)uVar9 < (long)uVar12) {
      lVar7 = ((long)uVar10 >> 4) << 6;
      do {
        uVar9 = uVar9 + 4;
        uVar13 = *(undefined8 *)(local_30 + lVar7);
        ((undefined8 *)(local_a8[0] + lVar7))[1] = ((undefined8 *)(local_30 + lVar7))[1];
        *(undefined8 *)(local_a8[0] + lVar7) = uVar13;
        lVar7 = lVar7 + 0x10;
      } while ((long)uVar9 < (long)uVar12);
    }
    if ((long)uVar12 < (long)uVar8) {
      do {
        lVar7 = uVar12 * 4;
        uVar12 = uVar12 + 1;
        *(undefined4 *)(local_a8[0] + lVar7) = *(undefined4 *)(local_30 + lVar7);
      } while (local_78[1] * local_78[2] * local_78[0] != uVar12);
    }
  }
  else {
    FUN_002c4364(auStack_28,&local_80);
  }
  if (local_30 != 0) {
    free(*(void **)(local_30 - 8));
  }
  return;
}

