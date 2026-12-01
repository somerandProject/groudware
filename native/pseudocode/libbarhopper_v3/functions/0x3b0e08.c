// rea decompile_all
// name: FUN_003b0e08
// address: 0x3b0e08
// body: available
// range: 0x3b0e08-0x3b103b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003b0e08(uint *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  undefined4 local_34;
  
  uVar2 = param_1[4];
  if ((char)uVar2 != '\0') {
    puVar11 = (undefined8 *)*param_3;
    if ((undefined8 *)param_3[1] != puVar11) {
      puVar8 = (undefined8 *)param_3[1];
      do {
        puVar10 = puVar8 + -3;
        pvVar3 = (void *)*puVar10;
        if (pvVar3 != (void *)0x0) {
          puVar8[-2] = pvVar3;
          free(pvVar3);
        }
        puVar8 = puVar10;
      } while (puVar11 != puVar10);
    }
    param_3[1] = (long)puVar11;
    local_34 = 0;
    while (uVar4 = FUN_003b0be8(param_1,param_2,&local_34), (uVar4 & 1) != 0) {
      uVar1 = param_1[2];
      if (0 < (int)uVar1) {
        lVar5 = 0;
        do {
          uVar4 = lVar5 + *(long *)(param_1 + 0x1a);
          lVar6 = lVar5 * 8;
          lVar5 = lVar5 + 1;
          *(double *)(*(long *)(param_1 + 0xc) + lVar6) =
               *(double *)
                (*(long *)(*(long *)(param_1 + 0x14) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8) * *(double *)(*(long *)(param_1 + 6) + lVar6);
          uVar1 = param_1[2];
        } while (lVar5 < (int)uVar1);
      }
      uVar4 = (ulong)*param_1;
      if ((int)uVar1 < (int)*param_1) {
        lVar5 = (long)(int)uVar1;
        do {
          *(undefined8 *)(*(long *)(param_1 + 0xc) + lVar5 * 8) = 0;
          uVar4 = (ulong)(int)*param_1;
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)uVar4);
      }
      FUN_003b4c40(uVar4,1,*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_1 + 0x1e),
                   *(undefined8 *)(param_1 + 0x24));
      *(undefined8 *)(*(long *)(param_1 + 0xc) + (long)(int)*param_1 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0xc) + 8);
      *(undefined8 *)(*(long *)(param_1 + 0xc) + (long)(int)*param_1 * 8 + 8) = 0;
      *(undefined8 *)(*(long *)(param_1 + 0xc) + 8) = 0;
      puVar11 = (undefined8 *)*param_3;
      puVar8 = (undefined8 *)param_3[1];
      if ((long)puVar8 - (long)puVar11 == -0x18) {
        if (puVar8 != puVar11) {
          do {
            puVar10 = puVar8 + -3;
            pvVar3 = (void *)*puVar10;
            if (pvVar3 != (void *)0x0) {
              puVar8[-2] = pvVar3;
              free(pvVar3);
            }
            puVar8 = puVar10;
          } while (puVar11 != puVar10);
        }
        param_3[1] = (long)puVar11;
      }
      else {
        FUN_001c0174(param_3,1);
        puVar11 = (undefined8 *)param_3[1];
      }
      plVar9 = puVar11 + -3;
      uVar4 = (ulong)(int)param_1[1];
      uVar7 = puVar11[-2] - *plVar9 >> 2;
      if (uVar7 < uVar4) {
        FUN_001bf994(plVar9,uVar4 - uVar7);
      }
      else if (uVar7 != uVar4) {
        puVar11[-2] = *plVar9 + uVar4 * 4;
      }
      if (0 < (int)param_1[1]) {
        lVar5 = 0;
        lVar6 = 0;
        do {
          dVar12 = *(double *)(*(long *)(param_1 + 0xc) + lVar5);
          dVar13 = ((double *)(*(long *)(param_1 + 0xc) + lVar5))[1];
          lVar5 = lVar5 + 0x10;
          *(float *)(*plVar9 + lVar6 * 4) = (float)(dVar12 * dVar12 + dVar13 * dVar13);
          lVar6 = lVar6 + 1;
        } while (lVar6 < (int)param_1[1]);
      }
    }
  }
  return (char)uVar2 != '\0';
}

