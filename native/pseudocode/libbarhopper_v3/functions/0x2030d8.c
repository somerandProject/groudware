// rea decompile_all
// name: FUN_002030d8
// address: 0x2030d8
// body: available
// range: 0x2030d8-0x2033e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002030d8(undefined1 param_1 [16],double param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5,long *param_6,char *param_7)

{
  uint *puVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined8 extraout_x8;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  ulong uVar19;
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined8 local_78;
  undefined8 *puStack_70;
  
  puVar8 = (undefined8 *)*param_6;
  puVar4 = (undefined8 *)param_6[1];
  if ((puVar8 != puVar4) || (*(long *)(param_7 + 0xb0) != *(long *)(param_7 + 0xb8))) {
    iVar20 = *(int *)(param_4 + 0x38);
    uVar13 = (long)puVar4 - (long)puVar8 >> 3;
    if ((ulong)(long)iVar20 < uVar13) {
      iVar12 = 0;
      param_2 = (double)(uVar13 + (*(long *)(param_7 + 0xb8) - *(long *)(param_7 + 0xb0) >> 2));
      iVar10 = (int)(DAT_0049e548 * param_2);
      if ((int)(DAT_0049e548 * param_2) <= iVar20) {
        iVar10 = iVar20;
      }
      puVar17 = puVar8;
      do {
        if (puVar4 == puVar17) goto LAB_00203194;
        if (*(int *)((long)param_5 + 0x5c) < *(int *)(*(long *)*puVar17 + 8)) {
          iVar12 = iVar12 + 1;
        }
        puVar17 = puVar17 + 1;
      } while (iVar12 <= iVar10);
      uVar7 = 0;
      goto LAB_002033cc;
    }
LAB_00203194:
    bVar5 = puVar8 == puVar4;
    if ((!bVar5) && (*param_7 != '\0')) {
      FUN_00205188(*param_5);
      if (!bVar5) {
        uVar7 = FUN_00207d14(param_5);
        *(undefined8 *)(param_7 + 0x20) = uVar7;
        *(double *)(param_7 + 0x28) = param_2;
        *(undefined8 *)(param_7 + 0x30) = param_3;
      }
      uVar7 = FUN_00207cd4(param_5);
      FUN_002050b8(uVar7,&local_78);
    }
    uVar6 = FUN_00203748(param_6,param_7 + 0xb0);
    puVar8 = (undefined8 *)FUN_00205168();
    *puVar8 = 0;
    puVar8[1] = 0;
    lVar9 = FUN_0022f494(puVar8,uVar6);
    piVar21 = *(int **)(param_7 + 0xb0);
    uVar11 = 0;
    puVar22 = (undefined4 *)(lVar9 + 8);
    for (uVar13 = 0; uVar13 != (uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)); uVar13 = uVar13 + 1) {
      lVar3 = *param_6;
      iVar10 = (int)uVar11;
      uVar19 = (ulong)iVar10;
      uVar16 = param_6[1] - lVar3;
      iVar12 = (int)((ulong)(*(long *)(param_4 + 0x10) - *(long *)(param_4 + 8)) >> 3);
      iVar20 = iVar12;
      if ((long)uVar16 >> 3 != (long)iVar10) {
        iVar20 = *(int *)**(undefined8 **)(lVar3 + uVar19 * 8);
      }
      if (piVar21 != *(int **)(param_7 + 0xb8)) {
        iVar12 = *piVar21;
      }
      piVar2 = (int *)(lVar9 + uVar13 * 0x10);
      if (iVar12 < iVar20) {
        piVar21 = piVar21 + 1;
        *piVar2 = iVar12;
        *(undefined4 *)(lVar9 + uVar13 * 0x10 + 4) = 1;
      }
      else {
        uVar11 = uVar16;
        if ((long)uVar16 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar14 = lVar3 - param_6[1];
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        if ((long)uVar14 <= (long)uVar16) {
          uVar14 = uVar16;
        }
        uVar11 = uVar11 * (uVar14 >> 3);
        if (uVar11 <= uVar19) {
          uVar11 = uVar19;
        }
        for (uVar14 = uVar19; uVar14 < (ulong)((long)uVar16 >> 3); uVar14 = uVar14 + 1) {
          if (*(int *)**(undefined8 **)(lVar3 + uVar14 * 8) != iVar20) {
            uVar11 = uVar14;
            break;
          }
        }
        FUN_00202478(piVar2,iVar20,(int)uVar11 - iVar10);
        lVar3 = lVar9 + uVar13 * 0x10;
        puVar1 = (uint *)(lVar3 + 4);
        puVar15 = puVar22;
        for (uVar16 = uVar19; (long)uVar16 < (long)(int)uVar11; uVar16 = uVar16 + 1) {
          puVar18 = puVar15;
          if (5 < *puVar1) {
            puVar18 = (undefined4 *)(*(long *)(lVar3 + 8) + (uVar16 - uVar19) * 4);
          }
          puVar15 = puVar15 + 1;
          *puVar18 = *(undefined4 *)(**(long **)(*param_6 + uVar16 * 8) + 4);
        }
        if (iVar12 == iVar20) {
          piVar21 = piVar21 + 1;
          *puVar1 = *puVar1 | 1;
        }
        uVar11 = uVar11 & 0xffffffff;
      }
      puVar22 = puVar22 + 4;
    }
    local_78 = *param_5;
    puStack_70 = puVar8;
    FUN_002024b0(param_4 + 0x20,*(long *)(param_4 + 0x28),
                 *(undefined1 *)(*(long *)(param_4 + 0x28) + 10),&local_78);
    if ((*param_7 != '\0') && (*param_6 != param_6[1])) {
      uVar7 = FUN_00207d54(param_5);
      FUN_002050b8(uVar7,&local_78);
      FUN_00205088(*param_5);
      *(undefined8 *)(param_7 + 0x38) = extraout_x8;
    }
  }
  uVar7 = 1;
LAB_002033cc:
  FUN_00205108(uVar7);
  return;
}

