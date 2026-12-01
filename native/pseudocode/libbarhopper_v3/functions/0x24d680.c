// rea decompile_all
// name: FUN_0024d680
// address: 0x24d680
// body: available
// range: 0x24d680-0x24d7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0024d680(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  long extraout_x8;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int *extraout_x11;
  int *piVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  undefined8 uVar13;
  undefined8 uVar14;
  
  FUN_001f9bec(param_2 - param_1 >> 5);
  cVar2 = SBORROW8(extraout_x8,5);
  cVar3 = extraout_x8 + -5 < 0;
  bVar4 = extraout_x8 == 5;
  uVar8 = 1;
  switch(extraout_x8) {
  case 0:
  case 1:
    goto switchD_0024d6b8_caseD_0;
  case 2:
    FUN_0024d8f4(unaff_x19[-3]);
    if (!bVar4 && cVar3 == cVar2) {
      FUN_0024dda8();
    }
    break;
  case 3:
    FUN_0024d3fc();
    break;
  case 4:
    FUN_0024d4fc();
    break;
  case 5:
    FUN_0024d5a4();
    break;
  default:
    FUN_0024dd48();
    lVar6 = 0;
    iVar7 = 0;
    puVar12 = unaff_x20 + 0xc;
    piVar9 = extraout_x11;
    while (puVar5 = puVar12, uVar8 = (uint)piVar9, puVar5 != unaff_x19) {
      piVar9 = (int *)puVar5[1];
      if (*(int *)unaff_x21[1] < *piVar9) {
        uVar14 = puVar5[3];
        uVar13 = puVar5[2];
        uVar10 = *puVar5;
        lVar1 = lVar6;
        do {
          lVar11 = lVar1;
          *(undefined8 *)((long)unaff_x20 + lVar11 + 0x68) =
               *(undefined8 *)((long)unaff_x20 + lVar11 + 0x48);
          *(undefined8 *)((long)unaff_x20 + lVar11 + 0x60) =
               *(undefined8 *)((long)unaff_x20 + lVar11 + 0x40);
          *(undefined8 *)((long)unaff_x20 + lVar11 + 0x78) =
               *(undefined8 *)((long)unaff_x20 + lVar11 + 0x58);
          *(undefined8 *)((long)unaff_x20 + lVar11 + 0x70) =
               *(undefined8 *)((long)unaff_x20 + lVar11 + 0x50);
          if (lVar11 == -0x40) {
            puVar12 = unaff_x20;
            goto LAB_0024d750;
          }
          lVar1 = lVar11 + -0x20;
        } while (**(int **)((long)unaff_x20 + lVar11 + 0x28) < *piVar9);
        puVar12 = (undefined8 *)((long)unaff_x20 + lVar11 + 0x40);
LAB_0024d750:
        *puVar12 = uVar10;
        puVar12[1] = piVar9;
        iVar7 = iVar7 + 1;
        puVar12[3] = uVar14;
        puVar12[2] = uVar13;
        if (iVar7 == 8) {
          uVar8 = (uint)(puVar5 + 4 == unaff_x19);
          break;
        }
      }
      lVar6 = lVar6 + 0x20;
      unaff_x21 = puVar5;
      puVar12 = puVar5 + 4;
    }
    uVar8 = puVar5 == unaff_x19 | uVar8;
    goto switchD_0024d6b8_caseD_0;
  }
  uVar8 = 1;
switchD_0024d6b8_caseD_0:
  return uVar8 & 1;
}

