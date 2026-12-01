// rea decompile_all
// name: FUN_001db338
// address: 0x1db338
// body: available
// range: 0x1db338-0x1db683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db338(undefined8 param_1,byte param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStack_168 [32];
  byte local_148;
  ulong local_140;
  undefined1 auStack_130 [40];
  undefined4 local_108 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  byte local_90;
  
  lVar10 = *param_3;
  lVar7 = param_3[1];
  if (2 < (ulong)(lVar7 - lVar10 >> 4)) {
    for (uVar13 = 0; uVar13 < (ulong)(lVar7 - lVar10 >> 4); uVar13 = uVar13 + 1) {
      bVar3 = false;
      lVar8 = uVar13 * 0x10 + 0x20;
      uVar15 = uVar13 + 1;
      while ((uVar15 < (ulong)(lVar7 - lVar10 >> 4) && (!bVar3))) {
        lVar9 = lVar8;
        for (uVar17 = uVar15 + 1; uVar17 < (ulong)(lVar7 - lVar10 >> 4); uVar17 = uVar17 + 1) {
          puVar1 = (undefined8 *)(lVar10 + uVar13 * 0x10);
          puVar16 = (undefined8 *)(lVar10 + uVar15 * 0x10);
          uStack_a8 = 0;
          local_b0 = 0;
          uStack_98 = 0;
          local_a0 = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          puVar2 = (undefined8 *)(lVar10 + lVar9);
          local_90 = param_2 & 1;
          fVar18 = (float)FUN_001c12d0(puVar1,puVar16);
          fVar19 = (float)FUN_001c12d0(puVar16,puVar2);
          fVar20 = (float)FUN_001c12d0(puVar1,puVar2);
          bVar4 = true;
          bVar5 = false;
          if (fVar18 <= fVar19) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN(fVar19) && !NAN(fVar20)) {
              bVar4 = fVar19 < fVar20;
              bVar5 = false;
            }
          }
          puVar12 = puVar1;
          puVar14 = puVar2;
          if (bVar4 != bVar5) {
            puVar12 = puVar16;
            if (fVar19 <= fVar18 && fVar20 <= fVar18) {
              puVar14 = puVar16;
              puVar12 = puVar2;
            }
            puVar16 = puVar1;
          }
          fVar18 = (float)*puVar12;
          fVar19 = (float)((ulong)*puVar12 >> 0x20);
          uVar21 = NEON_rev64(CONCAT44((float)((ulong)*puVar16 >> 0x20) - fVar19,
                                       (float)*puVar16 - fVar18),4);
          bVar4 = 0.0 <= ((float)*puVar14 - fVar18) * (float)uVar21 -
                         ((float)((ulong)*puVar14 >> 0x20) - fVar19) *
                         (float)((ulong)uVar21 >> 0x20);
          puVar1 = puVar14;
          if (bVar4) {
            puVar1 = puVar16;
          }
          uStack_c8 = puVar1[1];
          uVar21 = *puVar1;
          if (bVar4) {
            puVar16 = puVar14;
          }
          uStack_b8 = puVar12[1];
          uVar22 = *puVar12;
          uStack_a8 = puVar16[1];
          uVar23 = *puVar16;
          local_c0._0_4_ = (float)uVar22;
          local_c0._4_4_ = (float)((ulong)uVar22 >> 0x20);
          local_b0._0_4_ = (float)uVar23;
          local_b0._4_4_ = (float)((ulong)uVar23 >> 0x20);
          local_d0._0_4_ = (float)uVar21;
          local_d0._4_4_ = (float)((ulong)uVar21 >> 0x20);
          fVar18 = SQRT(((float)local_c0 - (float)local_b0) * ((float)local_c0 - (float)local_b0) +
                        (local_c0._4_4_ - local_b0._4_4_) * (local_c0._4_4_ - local_b0._4_4_)) /
                   SQRT(((float)local_c0 - (float)local_d0) * ((float)local_c0 - (float)local_d0) +
                        (local_c0._4_4_ - local_d0._4_4_) * (local_c0._4_4_ - local_d0._4_4_));
          bVar4 = true;
          if ((fVar18 <= 2.0) && (bVar4 = false, !NAN(fVar18))) {
            bVar4 = fVar18 < 0.5;
          }
          if (!bVar4) {
            uStack_e8 = 0;
            local_f0 = 0;
            uStack_d8 = 0;
            uStack_e0 = 0;
            local_a0 = CONCAT44((local_b0._4_4_ - local_c0._4_4_) + local_d0._4_4_,
                                ((float)local_b0 - (float)local_c0) + (float)local_d0);
            uStack_f8 = 0;
            local_100 = 0;
            local_d0 = uVar21;
            local_c0 = uVar22;
            local_b0 = uVar23;
            uVar6 = FUN_001df080(param_1,&local_d0,local_108);
            if ((uVar6 & 1) == 0) {
              iVar11 = 10;
            }
            else {
              FUN_001c1624(auStack_168);
              FUN_001dd56c(&local_100,local_108[0],param_4,auStack_168);
              uVar6 = (ulong)(local_148 >> 1);
              if ((local_148 & 1) != 0) {
                uVar6 = local_140;
              }
              if (uVar6 == 0) {
                iVar11 = 10;
              }
              else {
                FUN_001ca914(auStack_130,uStack_e8,uStack_e0);
                FUN_001c6d40(param_5,auStack_168);
                FUN_001db684(param_3,lVar9 + *param_3);
                FUN_001db684(param_3,*param_3 + uVar15 * 0x10);
                FUN_001db684(param_3,*param_3 + uVar13 * 0x10);
                uVar13 = uVar13 - 1;
                iVar11 = 8;
                bVar3 = true;
              }
              FUN_001c167c(auStack_168);
            }
            FUN_001cddec(local_108);
            lVar10 = *param_3;
            lVar7 = param_3[1];
            if (iVar11 != 10) break;
          }
          lVar9 = lVar9 + 0x10;
        }
        lVar8 = lVar8 + 0x10;
        uVar15 = uVar15 + 1;
      }
    }
  }
  return;
}

