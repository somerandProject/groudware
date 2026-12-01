// rea decompile_all
// name: FUN_001b0edc
// address: 0x1b0edc
// body: available
// range: 0x1b0edc-0x1b12d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001b0edc(ulong *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  float fVar4;
  ulong uVar5;
  int iVar6;
  float fVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar14;
  undefined8 uVar13;
  int iVar15;
  int iVar16;
  float unaff_s8;
  float fVar17;
  float fVar18;
  undefined8 local_c8;
  undefined8 local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined1 local_98 [24];
  
  iVar6 = *(int *)((long)param_1 + 0x54);
  if (iVar6 == 3) {
    fVar18 = *(float *)(param_1 + 0xb);
    fVar7 = *(float *)((long)param_1 + 0x5c);
    FUN_001b16f8();
    fVar4 = (float)FUN_001b16ec();
    FUN_001b16d8(0x100000000);
    FUN_001b1468();
    fVar17 = unaff_s8;
    if (unaff_s8 < fVar4) {
      FUN_001b16d8(0x200000001);
      FUN_001b14cc();
      fVar17 = fVar4;
      fVar4 = unaff_s8;
    }
    fVar18 = (fVar18 + fVar18 + 1.0) * fVar17;
    if (200.0 <= fVar18) {
      fVar7 = (fVar7 + fVar7 + 1.0) * fVar4;
      if (fVar7 < 200.0) {
        fVar7 = 200.0;
        fVar18 = (fVar17 / fVar4) * 200.0;
      }
    }
    else {
      fVar18 = 200.0;
      fVar7 = 200.0 / (fVar17 / fVar4);
    }
    if ((int)param_1[10] == 0) {
      if (fVar7 <= fVar18) {
        fVar7 = fVar18;
      }
      fVar18 = fVar7;
    }
    bVar1 = FUN_001c9018(param_2 + 4);
    if ((bVar1 & 1) != 0) {
      FUN_001b12d4(param_2,(long)(fVar18 * fVar7));
      local_a8 = *param_2;
      *(int *)(param_2 + 3) = (int)fVar18;
      *(int *)((long)param_2 + 0x1c) = (int)fVar7;
      local_b0 = CONCAT44((int)fVar7,(int)fVar18);
      local_a0 = local_a0 & 0xffffff00;
      local_c8 = param_1[1];
      local_c0 = *param_1;
      local_b8 = local_b8 & 0xffffff00;
      FUN_001cee00(&local_c8,param_2 + 4,&local_b0);
      FUN_001b14e8(&local_c8);
      FUN_001b14e8(&local_b0);
    }
    FUN_001ab3e8(local_98);
  }
  else if (iVar6 == 2) {
    FUN_001b16f8();
    fVar4 = (float)FUN_001b16ec();
    fVar7 = *(float *)(param_1 + 0xb);
    fVar17 = fVar4;
    if (fVar4 <= unaff_s8) {
      fVar17 = unaff_s8;
    }
    if (fVar4 <= unaff_s8) {
      unaff_s8 = fVar4;
    }
    fVar4 = unaff_s8 * (*(float *)((long)param_1 + 0x5c) + *(float *)((long)param_1 + 0x5c) + 1.0);
    fVar17 = fVar17 * (fVar7 + fVar7 + 1.0);
    FUN_001b0e1c(local_98,fVar7);
    FUN_001b12d4(param_2,(long)(fVar17 * fVar4));
    local_b0 = *param_2;
    local_a0 = (uint)fVar17;
    iVar6 = (int)fVar4;
    *(uint *)(param_2 + 3) = local_a0;
    *(int *)((long)param_2 + 0x1c) = iVar6;
    local_a8 = CONCAT44(iVar6,local_a0);
    FUN_001ceb80(param_1,local_98,&local_b0);
    FUN_001ceb28(&local_c8,local_98);
    FUN_001b16c8(0x3f800000,local_c8 & 0xffffffff,local_c8._4_4_,local_c0 & 0xffffffff,
                 local_c0._4_4_,local_b8,uStack_b4,param_2 + 4);
    bVar1 = 1;
  }
  else if (iVar6 == 1) {
    iVar15 = (int)(float)param_1[8];
    iVar16 = (int)(float)(param_1[8] >> 0x20);
    iVar6 = (int)param_1[1];
    iVar3 = (int)(param_1[1] >> 0x20);
    uVar5 = CONCAT44(iVar3 + -1,iVar6 + -1);
    uVar9 = NEON_smax(CONCAT44((int)(float)(param_1[7] >> 0x20),(int)(float)param_1[7]),0,4);
    uVar8 = uVar5 ^ (uVar5 ^ CONCAT44(iVar16,iVar15)) &
                    CONCAT44(-(uint)(iVar16 < iVar3),-(uint)(iVar15 < iVar6));
    iVar15 = (int)uVar8;
    iVar12 = iVar15 - (int)uVar9;
    iVar16 = (int)(uVar8 >> 0x20);
    iVar10 = (int)((ulong)uVar9 >> 0x20);
    iVar14 = iVar16 - iVar10;
    bVar1 = -(iVar12 < 1 || iVar14 < 1);
    if ((bVar1 & 1) == 0) {
      uVar13 = NEON_scvtf(CONCAT44(iVar14,iVar12),4);
      iVar12 = (int)((float)param_1[0xb] * (float)uVar13);
      iVar14 = (int)((float)(param_1[0xb] >> 0x20) * (float)((ulong)uVar13 >> 0x20));
      iVar15 = iVar15 + iVar12;
      iVar16 = iVar16 + iVar14;
      uVar8 = NEON_smax(CONCAT44(iVar10 - iVar14,(int)uVar9 - iVar12),0,4);
      uVar5 = uVar5 ^ (uVar5 ^ CONCAT44(iVar16,iVar15)) &
                      CONCAT44(-(uint)(iVar16 < iVar3),-(uint)(iVar15 < iVar6));
      iVar15 = (int)(uVar5 >> 0x20);
      iVar3 = (int)uVar5 - (int)uVar8;
      uVar11 = (uint)(uVar8 >> 0x20);
      iVar6 = iVar15 - uVar11;
      param_2[3] = CONCAT44(iVar6,iVar3);
      FUN_001b12d4(param_2,(long)(iVar3 * iVar6));
      lVar2 = *param_2;
      iVar6 = 0;
      for (uVar5 = (ulong)uVar11; (long)uVar5 < (long)iVar15; uVar5 = uVar5 + 1) {
        if (iVar3 != 0) {
          memmove((void *)(lVar2 + iVar6),
                  (void *)(*param_1 + (uVar8 & 0xffffffff) + uVar5 * (long)(int)param_1[2]),
                  (long)iVar3);
        }
        iVar6 = iVar6 + iVar3;
      }
      FUN_001b16c8(0x3f800000,0x3f800000,0,(float)(int)uVar8,0,0x3f800000,(float)(int)uVar11,
                   param_2 + 4);
    }
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1 & 1;
}

