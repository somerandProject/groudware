// rea decompile_all
// name: FUN_0021ccb0
// address: 0x21ccb0
// body: available
// range: 0x21ccb0-0x21cfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21cfc4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021ccb0(void)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_220 [24];
  long local_208;
  long lStack_200;
  undefined8 local_1f8;
  undefined1 auStack_1f0 [176];
  long local_140 [6];
  undefined1 auStack_110 [48];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_a0 [56];
  long local_68;
  
  lVar7 = FUN_00229220();
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((*(long *)(lVar7 + 0x240) != 0) && (*(int *)(*(long *)(lVar7 + 0x240) + 0x20) != 0))
  goto LAB_0021cec4;
  plVar10 = (long *)(lVar7 + 0x240);
  local_140[3] = 0;
  local_140[4] = 0;
  local_140[5] = 0;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  FUN_0020cc20(auStack_1f0);
  local_208 = 0;
  lStack_200 = 0;
  local_1f8 = 0;
  FUN_0021ee2c(lVar7,local_140 + 3,local_140,auStack_1f0);
  if ((ulong)(*(long *)(lVar7 + 0xd0) - *(long *)(lVar7 + 200) >> 3) < 10) {
LAB_0021ce30:
    if ((*plVar10 == 0) || (*(int *)(*plVar10 + 0x20) == 0)) {
      lVar15 = 0;
      lVar11 = 0;
      lVar14 = 0;
      for (uVar8 = 0; uVar8 < (ulong)(*(long *)(lVar7 + 0xd0) - *(long *)(lVar7 + 200) >> 3);
          uVar8 = uVar8 + 1) {
        lVar12 = *(long *)(lVar7 + 0xe0);
        lVar2 = local_140[3] + lVar14;
        lVar3 = local_140[0] + lVar14;
        lVar5 = lVar7 + 0x210;
        if (local_208 != lStack_200) {
          lVar5 = local_208 + lVar14;
        }
        FUN_001c0fb4(auStack_110,*(long *)(lVar7 + 0x110) + lVar15);
        FUN_0020e998(&local_e0,lVar12 + lVar11,lVar5,lVar2,lVar3,auStack_1f0,lVar7 + 0x128,
                     lVar7 + 0x140,auStack_110);
        FUN_001bf964(auStack_110);
        plVar10 = *(long **)(*(long *)(lVar7 + 200) + uVar8 * 8);
        (**(code **)(*plVar10 + 0x18))(plVar10,&local_e0,*(undefined8 *)(lVar7 + 0x88));
        FUN_001bf964(auStack_a0);
        lVar14 = lVar14 + 0x18;
        lVar11 = lVar11 + 5;
        lVar15 = lVar15 + 0x30;
      }
    }
  }
  else {
    lVar14 = *(long *)(lVar7 + 0xe0);
    bVar4 = true;
    for (lVar11 = *(long *)(lVar7 + 0xe8) - lVar14; lVar11 != 0; lVar11 = lVar11 + -5) {
      pcVar1 = (char *)(lVar14 + 4);
      lVar14 = lVar14 + 5;
      bVar4 = (bool)(bVar4 & *pcVar1 != '\0');
    }
    if (!bVar4) goto LAB_0021ce30;
    uVar8 = FUN_0021efe8(plVar10,(*(long *)(lVar7 + 0x218) - *(long *)(lVar7 + 0x210)) / 0x18,
                         local_140 + 3);
    if ((uVar8 & 1) != 0) {
      FUN_00229254(*(undefined8 *)(lVar7 + 0xd0),&local_208);
      FUN_001bee60();
      uVar8 = 0xffffffffffffffff;
      local_e0 = 0;
      uStack_d8 = 0;
      local_d0 = 0;
      lVar14 = 0;
      do {
        uVar8 = uVar8 + 1;
        uVar13 = *(long *)(lVar7 + 0xd0) - *(long *)(lVar7 + 200) >> 3;
        if (uVar13 <= uVar8) {
          FUN_00206318();
          FUN_00216c90();
          break;
        }
        FUN_00210210(auStack_220,lVar7 + 0x210,local_140[3] + lVar14,&local_e0);
        FUN_001bc3a4(local_208 + lVar14,auStack_220);
        FUN_001ab3e8(auStack_220);
        uVar9 = FUN_0021f030(plVar10,local_208 + lVar14);
        lVar14 = lVar14 + 0x18;
      } while ((uVar9 & 1) != 0);
      FUN_001ab3e8(&local_e0);
      FUN_002208d8(plVar10);
      if (uVar13 <= uVar8) goto LAB_0021ce30;
    }
  }
  lVar11 = 0;
  lVar14 = lVar7 + 0x240;
  for (uVar8 = 0; uVar8 < (ulong)(*(long *)(lVar7 + 0xd0) - *(long *)(lVar7 + 200) >> 3);
      uVar8 = uVar8 + 1) {
    FUN_00219b3c(lVar14,local_140[3] + lVar11);
    FUN_00219b3c(lVar14,local_140[0] + lVar11);
    if (local_208 != lStack_200) {
      FUN_00219b3c(lVar14,local_208 + lVar11);
    }
    lVar11 = lVar11 + 0x18;
  }
  FUN_001bc8c8(&local_208);
  FUN_0020ccb8(auStack_1f0);
  FUN_001bc8c8(local_140);
  FUN_001bc8c8(local_140 + 3);
LAB_0021cec4:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001c0b54();
  return;
}

