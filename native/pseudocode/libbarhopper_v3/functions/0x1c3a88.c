// rea decompile_all
// name: FUN_001c3a88
// address: 0x1c3a88
// body: available
// range: 0x1c3a88-0x1c3d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c3a88(char *param_1,ulong param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [56];
  long local_b0 [7];
  undefined1 auStack_78 [56];
  float local_34;
  
  puVar2 = &DAT_0013b6dc;
  if ((param_2 & 1) == 0) {
    puVar2 = &DAT_0013b6e0;
  }
  uVar4 = *puVar2;
  FUN_001c54c8((int)param_3[6],*(undefined4 *)((long)param_3 + 0x34),auStack_78,uVar4);
  uVar9 = FUN_001c5158(0,0x3fc90fdb);
  if ((uVar9 & 1) == 0) {
    bVar7 = false;
  }
  else {
    FUN_001c54c8(local_b0,uVar4);
    uVar9 = FUN_001c5158(local_34 + -0.19634955,0x3ec90fdb);
    if ((uVar9 & 1) == 0) {
      bVar7 = false;
    }
    else {
      FUN_001c54c8(auStack_e8,uVar4);
      uVar9 = FUN_001c5158(local_34 + 1.4726216,0x3e490fdb);
      if ((uVar9 & 1) == 0) {
        bVar7 = false;
      }
      else {
        uVar10 = FUN_001c3ed4(0x3fe00000,local_b0[0] + 0x18,local_b0[0] + 8);
        FUN_001c51d0(uVar10,auStack_f0);
        FUN_001c3ed4(0x3fe00000,extraout_x8 + 0x18,extraout_x8 + 8);
        FUN_001c51ec();
        if ((param_2 & 1) == 0) {
          uVar10 = FUN_001c3ed4(0x3fe00000,local_b0[0] + 0x50,local_b0[0] + 0x60);
          FUN_001c51d0(uVar10,auStack_f0);
          lVar11 = extraout_x8_01 + 0x50;
          lVar12 = extraout_x8_01 + 0x60;
        }
        else {
          uVar10 = FUN_001c3ed4(0x3fe00000,local_b0[0] + 0x30,local_b0[0] + 0x40);
          FUN_001c51d0(uVar10,auStack_f0);
          lVar11 = extraout_x8_00 + 0x30;
          lVar12 = extraout_x8_00 + 0x40;
        }
        FUN_001c3ed4(0x3fe00000,lVar11,lVar12);
        FUN_001c51ec();
        lVar11 = *param_3;
        uVar9 = param_3[1] - lVar11;
        iVar1 = *(int *)(param_1 + 8);
        iVar5 = *(int *)(param_1 + 4);
        if (*param_1 != '\0') {
          iVar1 = *(int *)(param_1 + 4);
          iVar5 = *(int *)(param_1 + 8);
        }
        uVar3 = uVar9;
        if ((long)uVar9 < 0) {
          uVar3 = 0xffffffffffffffff;
        }
        uVar14 = lVar11 - param_3[1];
        if (0 < (long)uVar3) {
          uVar3 = 1;
        }
        if ((long)uVar14 <= (long)uVar9) {
          uVar14 = uVar9;
        }
        uVar6 = 0;
        pfVar15 = (float *)(lVar11 + 4);
        do {
          uVar13 = uVar6;
          if (uVar3 * (uVar14 >> 3) == uVar13) {
            bVar7 = (ulong)((long)uVar9 >> 3) <= uVar13;
            puVar2 = &DAT_0013b6e4;
            if ((param_2 & 1) == 0) {
              puVar2 = &DAT_0013b6e8;
            }
            FUN_001c3008((long)param_3 + 0x44,*puVar2);
            goto LAB_001c3cdc;
          }
          fVar16 = pfVar15[-1];
          if (fVar16 < 0.0) break;
          fVar17 = *pfVar15;
          bVar7 = false;
          if ((0.0 <= fVar17) && (bVar7 = false, !NAN(fVar16) && !NAN((float)iVar5))) {
            bVar7 = fVar16 < (float)iVar5;
          }
          bVar8 = false;
          if ((bVar7) && (bVar8 = false, !NAN(fVar17) && !NAN((float)iVar1))) {
            bVar8 = fVar17 < (float)iVar1;
          }
          uVar6 = uVar13 + 1;
          pfVar15 = pfVar15 + 2;
        } while (bVar8);
        bVar7 = (ulong)((long)uVar9 >> 3) <= uVar13;
      }
LAB_001c3cdc:
      FUN_001c3f68(auStack_e8);
    }
    FUN_001c3f68(local_b0);
  }
  FUN_001c3f68(auStack_78);
  return bVar7;
}

