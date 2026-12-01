// rea decompile_all
// name: FUN_001cc764
// address: 0x1cc764
// body: available
// range: 0x1cc764-0x1ccf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cc764(undefined8 param_1,ulong *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined8 local_130;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined4 local_e0 [10];
  int *local_b8;
  long lStack_b0;
  undefined8 local_a8;
  long local_a0 [3];
  long local_88;
  float local_78;
  undefined4 uStack_74;
  
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  uVar16 = FUN_001cd2e8(param_1,local_a0);
  if ((uVar16 & 1) != 0) {
    local_b8 = (int *)0x0;
    lStack_b0 = 0;
    local_a8 = 0;
    local_e0[0] = FUN_001ccf8c(param_1,local_a0[0],local_a0[0] + 8);
    FUN_001ca644(&local_b8,local_e0);
    local_e0[0] = FUN_001ccf8c(param_1,local_a0[0] + 8,local_a0[0] + 0x10);
    FUN_001ca644(&local_b8,local_e0);
    FUN_001ccf8c(param_1,local_a0[0] + 0x10,local_a0[0] + 0x18);
    FUN_001cd2ac();
    FUN_001ccf8c(param_1,local_a0[0] + 0x18);
    FUN_001cd2ac();
    lVar18 = 0;
    uVar21 = lStack_b0 - (long)local_b8;
    uVar16 = uVar21;
    if ((long)uVar21 < 0) {
      uVar16 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar16) {
      uVar16 = 1;
    }
    uVar20 = (long)local_b8 - lStack_b0;
    if ((long)local_b8 - lStack_b0 <= (long)uVar21) {
      uVar20 = uVar21;
    }
LAB_001cc84c:
    if (uVar16 * (uVar20 >> 2) != lVar18) goto code_r0x001cc854;
    uVar16 = 2;
    uVar20 = (ulong)(*local_b8 <= local_b8[1]);
    uVar21 = (ulong)(local_b8[1] < *local_b8);
    while( true ) {
      uVar10 = (uint)uVar21;
      uVar9 = (uint)uVar20;
      if (uVar16 == 4) break;
      if (local_b8[uVar16] < local_b8[(int)uVar10]) {
        uVar19 = uVar16 & 0xffffffff;
        uVar20 = uVar21;
      }
      else {
        uVar10 = (uint)uVar16;
        if (local_b8[(int)uVar9] <= local_b8[uVar16]) {
          uVar10 = uVar9;
        }
        uVar20 = (ulong)uVar10;
        uVar19 = uVar21;
      }
      uVar16 = uVar16 + 1;
      uVar21 = uVar19;
    }
    if ((uVar9 == 0) && (uVar10 == 3)) {
LAB_001cc8dc:
      uVar17 = 0;
    }
    else {
      uVar17 = uVar9;
      if ((int)uVar9 <= (int)uVar10) {
        uVar17 = uVar10;
      }
      if ((uVar9 == 3) && (uVar10 == 0)) goto LAB_001cc8dc;
    }
    iVar11 = (int)(uVar17 + 1) % 4;
    uVar16 = local_a0[0] + (long)(int)uVar17 * 8;
    puVar3 = (undefined4 *)(local_a0[0] + (long)iVar11 * 8);
    cVar1 = (char)((char)iVar11 + '\x01') % '\x04';
    puVar4 = (undefined8 *)(local_a0[0] + (long)cVar1 * 8);
    puVar5 = (undefined8 *)(local_a0[0] + (long)((char)(cVar1 + '\x01') % '\x04') * 8);
    FUN_001c8fec(local_e0);
    uVar25 = 0x42c80000;
    uVar22 = 0;
    uVar21 = FUN_001c9018(0,0,0x42c80000,0,0x42c80000,0x42c80000,0,0x42c80000,local_e0);
    if ((uVar21 & 1) == 0) {
      uVar22 = 0;
    }
    else {
      local_f8 = 0;
      local_f0 = 0;
      local_e8 = 0;
      FUN_001cd138(&local_f8,&DAT_0013bc64);
      FUN_001cd228();
      local_78 = 99.8;
      FUN_001bdf98(&local_f8,&local_78);
      FUN_001cd138(&local_f8,&DAT_0013bc64);
      local_78 = 99.8;
      FUN_001bdf98(&local_f8,&local_78);
      local_78 = 99.8;
      FUN_001bdf98(&local_f8,&local_78);
      FUN_001cd138(&local_f8,&DAT_0013bc64);
      local_78 = 99.8;
      FUN_001bdf98(&local_f8,&local_78);
      FUN_001cd234();
      uVar9 = FUN_001cd1cc();
      uVar10 = FUN_001cd1f0(*(undefined8 *)(local_f8 + 0x10),param_1,&local_78,local_a0 + 3);
      iVar11 = (uVar10 & 1) + uVar10;
      uVar10 = iVar11 + 2;
      iVar15 = (uVar9 & 1) + uVar9;
      uVar9 = iVar15 + 2;
      if (((int)(uVar9 * 4) < (int)(uVar10 * 7)) && ((int)(uVar10 * 4) < (int)(uVar9 * 7))) {
        uVar17 = uVar9;
        if (iVar15 <= iVar11) {
          uVar17 = uVar10;
        }
        iVar11 = FUN_001cd158(uVar16,puVar5);
        uVar21 = (ulong)(uint)(float)(int)uVar17;
        fVar23 = (float)iVar11 / (float)(int)uVar17;
        FUN_001cd158(puVar3,puVar4);
        uVar22 = FUN_001cd2bc();
        FUN_001cd274(CONCAT44(((float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar22 >> 0x20)) /
                              (float)(uVar21 >> 0x20),
                              ((float)uVar25 - (float)uVar22) / (float)uVar21),fVar23,puVar5,puVar4)
        ;
        uVar22 = FUN_001cd294(*puVar5);
        local_88 = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)uVar22 >> 0x20) * fVar23
                            ,(float)uVar25 + (float)uVar22 * fVar23);
        FUN_001cd178(param_1);
        uVar21 = FUN_001cd284();
        if ((uVar17 & 1) == 0) {
          if ((uVar21 & 1) != 0) {
            lVar18 = local_88;
            goto LAB_001ccde8;
          }
        }
        else {
          if ((uVar21 & 1) == 0) {
            lVar18 = CONCAT44(uStack_74,local_78);
          }
          else {
            auVar26 = FUN_001cd264();
            iVar11 = FUN_001cd2dc(auVar26._0_8_,auVar26._8_8_,&local_78);
            uVar7 = auVar26._0_4_ - iVar11;
            uVar17 = -uVar7;
            if (-1 < (int)uVar7) {
              uVar17 = uVar7;
            }
            auVar26 = FUN_001ccf8c(param_1,puVar3,local_a0 + 3);
            iVar11 = FUN_001cd2dc(auVar26._0_8_,auVar26._8_8_,local_a0 + 3);
            uVar8 = auVar26._0_4_ - iVar11;
            uVar7 = -uVar8;
            if (-1 < (int)uVar8) {
              uVar7 = uVar8;
            }
            pfVar6 = (float *)(local_a0 + 3);
            if (uVar17 <= uVar7) {
              pfVar6 = &local_78;
            }
            lVar18 = *(undefined8 *)pfVar6;
          }
LAB_001ccde8:
          *puVar4 = lVar18;
        }
        FUN_001cd200(puVar3[1],*(undefined4 *)((long)puVar4 + 4),*puVar3);
        uVar21 = FUN_001c9018();
        if ((uVar21 & 1) == 0) goto LAB_001ccf3c;
        local_f0 = local_f8;
        FUN_001cd138(&local_f8,&DAT_0013bc64);
        FUN_001cd228();
        local_78 = (float)(int)uVar9 + -0.2;
        FUN_001bdf98(&local_f8,&local_78);
        FUN_001cd138(&local_f8,&DAT_0013bc64);
        local_78 = (float)(int)uVar9 + -0.2;
        FUN_001bdf98(&local_f8,&local_78);
        local_78 = (float)(int)uVar10 + -0.2;
        FUN_001bdf98(&local_f8,&local_78);
        FUN_001cd138(&local_f8,&DAT_0013bc64);
        local_78 = (float)(int)uVar10 + -0.2;
        FUN_001bdf98(&local_f8,&local_78);
        FUN_001cd234();
        iVar15 = FUN_001cd1cc();
        uStack_100 = *(undefined8 *)(local_f8 + 0x10);
        local_108 = *(undefined8 *)(local_f8 + 8);
        iVar11 = FUN_001ccf8c(param_1,&uStack_100,&local_108);
        if (iVar11 <= iVar15) {
          iVar11 = iVar15;
        }
        iVar15 = iVar11 + 2;
        if ((iVar11 + 1U & 1) == 0) {
          iVar15 = iVar11 + 1;
        }
        FUN_001ae3dc(param_2 + 1,puVar5);
        FUN_001cd240(param_2 + 1,uVar16);
        *(int *)param_2 = iVar15;
        *(int *)((long)param_2 + 4) = iVar15;
LAB_001ccf34:
        uVar22 = 1;
      }
      else {
        iVar11 = FUN_001cd158(uVar16,puVar5);
        FUN_001cd2d0((float)iVar11 / (float)(int)uVar9,puVar3);
        uVar24 = FUN_001cd2bc();
        iVar11 = FUN_001cd274(CONCAT44(((float)((ulong)uVar25 >> 0x20) -
                                       (float)((ulong)uVar24 >> 0x20)) /
                                       (float)((ulong)uVar22 >> 0x20),
                                       ((float)uVar25 - (float)uVar24) / (float)uVar22),local_130,
                              uVar16,puVar3);
        FUN_001cd2d0((float)iVar11 / (float)(int)uVar10,puVar5);
        uVar22 = FUN_001cd294(*puVar5);
        local_88 = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                            (float)((ulong)uVar22 >> 0x20) * (float)local_130,
                            (float)uVar25 + (float)uVar22 * (float)local_130);
        FUN_001cd178(param_1);
        uVar21 = FUN_001cd284();
        if ((uVar16 & 1) == 0) {
          if ((uVar21 & 1) != 0) {
            lVar18 = local_88;
            goto LAB_001ccc84;
          }
        }
        else {
          if ((uVar21 & 1) == 0) {
            lVar18 = CONCAT44(uStack_74,local_78);
          }
          else {
            iVar15 = FUN_001cd264();
            iVar15 = uVar9 - iVar15;
            iVar11 = -iVar15;
            if (-1 < iVar15) {
              iVar11 = iVar15;
            }
            iVar12 = FUN_001ccf8c(param_1,puVar5,&local_78);
            iVar12 = uVar10 - iVar12;
            iVar15 = -iVar12;
            if (-1 < iVar12) {
              iVar15 = iVar12;
            }
            iVar13 = FUN_001ccf8c(param_1,puVar3,local_a0 + 3);
            iVar13 = uVar9 - iVar13;
            iVar12 = -iVar13;
            if (-1 < iVar13) {
              iVar12 = iVar13;
            }
            iVar14 = FUN_001ccf8c(param_1,puVar5,local_a0 + 3);
            iVar14 = uVar10 - iVar14;
            iVar13 = -iVar14;
            if (-1 < iVar14) {
              iVar13 = iVar14;
            }
            pfVar6 = (float *)(local_a0 + 3);
            if ((uint)(iVar15 + iVar11) <= (uint)(iVar13 + iVar12)) {
              pfVar6 = &local_78;
            }
            lVar18 = *(undefined8 *)pfVar6;
          }
LAB_001ccc84:
          *puVar4 = lVar18;
        }
        FUN_001cd200(puVar3[1],*(undefined4 *)((long)puVar4 + 4),*puVar3);
        uVar21 = FUN_001c9018();
        if ((uVar21 & 1) != 0) {
          local_f0 = local_f8;
          FUN_001cd138(&local_f8,&DAT_0013bc64);
          FUN_001cd228();
          fVar23 = (float)(int)uVar9 + -0.2;
          local_78 = fVar23;
          FUN_001bdf98(&local_f8,&local_78);
          FUN_001cd138(&local_f8,&DAT_0013bc64);
          local_78 = fVar23;
          FUN_001bdf98(&local_f8,&local_78);
          fVar23 = (float)(int)uVar10 + -0.2;
          local_78 = fVar23;
          FUN_001bdf98(&local_f8,&local_78);
          FUN_001cd138(&local_f8,&DAT_0013bc64);
          local_78 = fVar23;
          FUN_001bdf98(&local_f8,&local_78);
          FUN_001cd234();
          iVar11 = FUN_001cd1cc();
          iVar15 = FUN_001cd1f0(*(undefined8 *)(local_f8 + 0x10),param_1,&local_78,local_a0 + 3);
          uVar20 = CONCAT44(iVar15 + 1,iVar11 + 1) & 0x100000001;
          uVar21 = CONCAT44(iVar15 + 2,iVar11 + 2);
          FUN_001ae3dc(param_2 + 1,puVar5);
          FUN_001cd240(param_2 + 1,uVar16);
          *param_2 = uVar21 ^ (uVar21 ^ CONCAT44(iVar15 + 1,iVar11 + 1)) &
                              CONCAT44(-(uint)((int)(uVar20 >> 0x20) == 0),-(uint)((int)uVar20 == 0)
                                      );
          goto LAB_001ccf34;
        }
LAB_001ccf3c:
        uVar22 = 0;
      }
      FUN_001ab3e8(&local_f8);
    }
    FUN_001ab8ec(local_e0);
    goto LAB_001ccf50;
  }
  uVar22 = 0;
LAB_001ccf58:
  FUN_001ab3e8(local_a0);
  return uVar22;
code_r0x001cc854:
  piVar2 = local_b8 + lVar18;
  lVar18 = lVar18 + 1;
  if (*piVar2 < 0) goto code_r0x001cc860;
  goto LAB_001cc84c;
code_r0x001cc860:
  uVar22 = 0;
LAB_001ccf50:
  FUN_001ab3e8(&local_b8);
  goto LAB_001ccf58;
}

