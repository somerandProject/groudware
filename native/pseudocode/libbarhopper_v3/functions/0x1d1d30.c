// rea decompile_all
// name: FUN_001d1d30
// address: 0x1d1d30
// body: available
// range: 0x1d1d30-0x1d230b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1d30(char *param_1,undefined8 *param_2,ulong param_3,uint param_4,undefined8 param_5,
                 undefined8 param_6)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int iVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  uint local_244;
  undefined8 local_240 [7];
  undefined1 auStack_208 [40];
  undefined8 local_1e0;
  int local_1d8;
  undefined4 uStack_1d4;
  int local_1d0;
  long local_1c8;
  long lStack_1c0;
  undefined8 local_1b8;
  long local_1b0 [3];
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_188;
  undefined8 *local_180;
  long lStack_178;
  undefined8 local_170;
  undefined1 uStack_168;
  undefined1 local_167;
  undefined1 auStack_110 [40];
  undefined1 auStack_e8 [40];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  
  local_a8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  uVar6 = FUN_001d9964(param_1,param_2,param_4 & 1,&local_a8);
  if ((uVar6 & 1) != 0) {
    if ((param_3 & 1) == 0) {
      local_244 = 0;
    }
    else {
      FUN_001d230c(local_a8,lStack_a0,FUN_001d2324);
      local_244 = 2;
    }
    local_b8 = *param_2;
    local_b0 = 0;
    local_c0 = NEON_rev64(*(undefined8 *)((long)param_2 + 0xc),4);
    FUN_001c8fec(auStack_e8);
    FUN_001c8fec(auStack_110);
    FUN_001cd830(&uStack_168);
    for (uVar6 = 0; lVar8 = local_a8, uVar6 < (ulong)((lStack_a0 - local_a8) / 0x18);
        uVar6 = uVar6 + 1) {
      local_180 = (undefined8 *)0x0;
      lStack_178 = 0;
      local_170 = 0;
      plVar12 = (long *)(local_a8 + uVar6 * 0x18);
      if (*param_1 == '\0') {
        local_240[0] = FUN_001d3004();
        FUN_001d2394();
        local_240[0] = FUN_001d3018();
        FUN_001d2394();
        local_240[0] = FUN_001d2ff0();
        FUN_001d2394();
        local_240[0] = *(undefined8 *)(*plVar12 + 8);
      }
      else {
        uVar20 = FUN_001d3004();
        local_240[0] = NEON_rev64(uVar20,4);
        FUN_001d2394();
        uVar20 = FUN_001d3018();
        local_240[0] = NEON_rev64(uVar20,4);
        FUN_001d2394();
        uVar20 = FUN_001d2ff0();
        local_240[0] = NEON_rev64(uVar20,4);
        FUN_001d2394();
        local_240[0] = NEON_rev64(*(undefined8 *)(*plVar12 + 8),4);
      }
      FUN_001d2394(&local_180,local_240);
      local_198 = 0;
      local_190 = 0;
      local_188 = 1;
      uVar10 = lStack_178 - (long)local_180;
      uVar7 = uVar10;
      if ((long)uVar10 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      uVar3 = (long)local_180 - lStack_178;
      if ((long)local_180 - lStack_178 <= (long)uVar10) {
        uVar3 = uVar10;
      }
      uVar21 = 0x7fffffff7fffffff;
      lVar9 = uVar7 * (uVar3 >> 3);
      uVar20 = 0x8000000080000000;
      puVar5 = local_180;
      while (lVar9 != 0) {
        lVar9 = lVar9 + -1;
        uVar24 = CONCAT44((int)(float)((ulong)*puVar5 >> 0x20),(int)(float)*puVar5);
        uVar21 = NEON_smin(uVar21,uVar24,4);
        uVar20 = NEON_smax(uVar20,uVar24,4);
        puVar5 = puVar5 + 1;
      }
      iVar16 = (int)uVar20 - (int)uVar21;
      iVar22 = (int)((ulong)uVar20 >> 0x20) - (int)((ulong)uVar21 >> 0x20);
      uVar20 = NEON_scvtf(CONCAT44(iVar22,iVar16),4);
      fVar23 = (float)uVar20 * (float)((ulong)uVar20 >> 0x20);
      if (fVar23 == 0.0) {
LAB_001d20a4:
        uVar14 = 4;
      }
      else {
        if ((float)(local_c0._4_4_ * (int)local_c0) < fVar23) goto LAB_001d20a4;
        if (*param_1 == '\0') {
          iVar13 = iVar22;
        }
        else {
          iVar13 = iVar16;
          iVar16 = iVar22;
        }
        uVar7 = FUN_001c9018(0,0,(float)(iVar16 + -1),0,(float)(iVar16 + -1),(float)(iVar13 + -1),0,
                             (float)(iVar13 + -1),auStack_e8);
        if ((uVar7 & 1) == 0) goto LAB_001d20a4;
        FUN_001d23f0(&local_198,iVar16,iVar13);
        FUN_001cee00(&local_c0,auStack_e8,&local_198);
        uVar7 = FUN_001c9334(auStack_e8,auStack_110);
        if ((uVar7 & 1) == 0) goto LAB_001d20a4;
        local_1b0[0] = 0;
        local_1b0[1] = 0;
        local_1b0[2] = 0;
        plVar11 = (long *)(lVar8 + uVar6 * 0x18 + 8);
        FUN_001bdad0(local_1b0,*plVar11 - *plVar12 >> 2);
        lVar8 = 0;
        for (uVar7 = 0; uVar7 < (ulong)(*plVar11 - *plVar12 >> 3); uVar7 = uVar7 + 1) {
          *(undefined4 *)(local_1b0[0] + lVar8) = *(undefined4 *)(*plVar12 + lVar8);
          *(undefined4 *)(local_1b0[0] + lVar8 + 4) = *(undefined4 *)(*plVar12 + lVar8 + 4);
          if (*param_1 != '\0') {
            uVar20 = NEON_rev64(*(undefined8 *)(local_1b0[0] + lVar8),4);
            *(undefined8 *)(local_1b0[0] + lVar8) = uVar20;
          }
          lVar8 = lVar8 + 8;
        }
        uVar7 = FUN_001c93d8(auStack_110,local_1b0);
        if ((uVar7 & 1) == 0) {
          uVar14 = 4;
        }
        else {
          local_1c8 = 0;
          lStack_1c0 = 0;
          local_1b8 = 0;
          FUN_001d23c0(&local_1c8,*plVar11 - *plVar12 >> 3);
          lVar9 = local_1c8;
          lVar8 = 0;
          for (uVar7 = 0; uVar7 < (ulong)(lStack_1c0 - local_1c8 >> 3); uVar7 = uVar7 + 1) {
            *(undefined4 *)(local_1c8 + lVar8) = *(undefined4 *)(local_1b0[0] + lVar8);
            lVar1 = local_1b0[0] + lVar8;
            lVar2 = local_1c8 + lVar8;
            lVar8 = lVar8 + 8;
            *(undefined4 *)(lVar2 + 4) = *(undefined4 *)(lVar1 + 4);
          }
          pfVar15 = (float *)(local_1c8 + 0x30);
          uVar14 = (uint)*pfVar15;
          if (((int)(uVar14 | (int)*(float *)(local_1c8 + 0x20)) < 0) ||
             (iVar16 = (int)local_198,
             (int)local_198 <= (int)*(float *)(local_1c8 + 0x20) || (int)local_198 <= (int)uVar14))
          {
LAB_001d2210:
            uVar14 = 4;
          }
          else {
            fVar17 = (float)thunk_FUN_001d2fac(local_1c8);
            fVar23 = (float)thunk_FUN_001d2fac(pfVar15,lVar9 + 0x10);
            fVar25 = (fVar23 * 17.0) / 18.0;
            fVar18 = (float)thunk_FUN_001d2fac(lVar9 + 8,lVar9 + 0x28);
            fVar23 = (float)thunk_FUN_001d2fac(lVar9 + 0x38,lVar9 + 0x18);
            fVar19 = (fVar23 * 17.0) / 18.0;
            fVar23 = fVar19;
            if (fVar18 <= fVar19) {
              fVar23 = fVar18;
            }
            fVar4 = fVar25;
            if (fVar17 <= fVar25) {
              fVar4 = fVar17;
            }
            if (fVar4 <= fVar23) {
              fVar23 = fVar4;
            }
            if (fVar25 <= fVar17) {
              fVar25 = fVar17;
            }
            if (fVar19 <= fVar18) {
              fVar19 = fVar18;
            }
            if (fVar19 <= fVar25) {
              fVar19 = fVar25;
            }
            if (2.5 < (float)(int)fVar19 / (float)(int)fVar23) goto LAB_001d2210;
            local_1e0 = local_190;
            local_1d8 = iVar16;
            uStack_1d4 = local_198._4_4_;
            local_1d0 = iVar16;
            FUN_001ce464(&local_1e0,&uStack_168);
            FUN_001cd8f0(&uStack_168);
            FUN_001c1624(local_240);
            FUN_001d2fd0();
            uVar7 = FUN_001d302c();
            if ((uVar7 & 1) == 0) {
              FUN_001d2fd0();
              local_167 = 1;
              uVar7 = FUN_001d302c();
              local_167 = 0;
              if ((uVar7 & 1) != 0) goto LAB_001d227c;
              uVar14 = 4;
            }
            else {
LAB_001d227c:
              FUN_001ca914(auStack_208,*plVar12,*plVar12 + 0x20);
              FUN_001c6d40(param_6,local_240);
              uVar14 = local_244;
            }
            FUN_001c167c(local_240);
          }
          FUN_001ab3e8(&local_1c8);
        }
        FUN_001ab3e8(local_1b0);
      }
      FUN_001b14e8(&local_198);
      FUN_001ab3e8(&local_180);
      if ((uVar14 | 4) != 4) break;
    }
    FUN_001cd854(&uStack_168);
    FUN_001ab8ec(auStack_110);
    FUN_001ab8ec(auStack_e8);
    FUN_001b14e8(&local_c0);
  }
  FUN_001bc8c8(&local_a8);
  return;
}

