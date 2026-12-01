// rea decompile_all
// name: FUN_001df080
// address: 0x1df080
// body: available
// range: 0x1df080-0x1df4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001df080(undefined8 param_1,long param_2,uint *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 local_160;
  int *local_150;
  long lStack_148;
  ulong local_118;
  undefined4 local_110;
  float local_10c;
  float fStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  float local_f0;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  float local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  
  lVar10 = param_2 + 0x10;
  fVar11 = (float)FUN_001df4f0(param_1,lVar10,param_2 + 0x20);
  fVar12 = (float)FUN_001df4f0(param_1,lVar10,param_2);
  fVar11 = (fVar11 + fVar12) * 0.5;
  if (fVar11 < 1.0) {
    return 0;
  }
  fVar12 = (float)FUN_001c12d0(lVar10,param_2 + 0x20);
  fVar13 = (float)FUN_001c12d0(lVar10,param_2);
  fVar12 = (fVar12 / fVar11 + fVar13 / fVar11) * 0.5 + 7.0;
  iVar6 = (int)(fVar12 + 0.5) / 4;
  uVar1 = iVar6 << 2 | 1;
  if (2.0 <= fVar12 - (float)(int)uVar1) {
    uVar1 = iVar6 * 4 + 5;
  }
  FUN_001de3f8(&local_150);
  uVar3 = FUN_001de670(uVar1,&local_150);
  if ((uVar3 & 1) == 0) {
    uVar7 = 0;
    goto LAB_001df490;
  }
  FUN_001c8fec(&local_180);
  uVar14 = NEON_fmov(0xbf800000,4);
  uStack_90 = 0xbf800000;
  local_98 = uVar14;
  uVar3 = FUN_001df7ec(param_2,&local_98,uVar1,&local_180);
  if ((uVar3 & 1) == 0) {
LAB_001df484:
    uVar7 = 0;
  }
  else {
    iVar6 = (int)((ulong)(lStack_148 - (long)local_150) >> 2);
    uVar8 = iVar6 - 1;
    uVar3 = (ulong)uVar8;
    if (uVar8 == 0) {
      uVar8 = 4;
      fStack_8c = (float)*local_150 + 0.5;
      fStack_88 = fStack_8c;
      do {
        if (10 < uVar8) break;
        uStack_a8 = CONCAT44(fStack_8c,uStack_90);
        local_b0 = local_98;
        local_a0 = fStack_88;
        uVar3 = FUN_001df894(fVar11,param_1,param_2,&local_b0,uVar1,uVar8,&local_180);
        uVar8 = uVar8 + 2;
      } while ((uVar3 & 1) == 0);
    }
    else {
      uVar5 = (ulong)(lStack_148 - (long)local_150) >> 2 & 0xffffffff;
      uVar9 = 0;
      uVar2 = uVar5;
      if (iVar6 < 1) {
        uVar2 = 0;
      }
      for (; uVar9 != uVar2; uVar9 = uVar9 + 1) {
        for (lVar10 = 0; uVar5 * 4 != lVar10; lVar10 = lVar10 + 4) {
          if (uVar9 == 0) {
            if ((lVar10 != 0) && (uVar3 * 4 != lVar10)) goto LAB_001df284;
          }
          else if ((uVar9 != uVar3) || (lVar10 != 0)) {
LAB_001df284:
            uVar7 = NEON_scvtf(CONCAT44(*(undefined4 *)((long)local_150 + lVar10),local_150[uVar9]),
                               4);
            fStack_8c = (float)uVar7 + 0.5;
            local_f0 = (float)((ulong)uVar7 >> 0x20) + 0.5;
            uStack_f8 = CONCAT44(fStack_8c,uStack_90);
            uStack_d8 = uStack_178;
            local_e0 = local_180;
            uStack_c8 = uStack_168;
            local_d0 = uStack_170;
            local_c0 = local_160;
            local_100 = local_98;
            fStack_88 = local_f0;
            uVar4 = FUN_001df894(fVar11,param_1,param_2,&local_100,uVar1,4,&local_e0);
            if ((uVar4 & 1) != 0) {
              if (uVar9 != uVar3 || uVar3 * 4 != lVar10) {
                local_10c = (float)local_150[(int)uVar8] + 0.5;
                local_110 = 0xbf800000;
                local_118 = uVar14;
                fStack_108 = local_10c;
                uVar4 = FUN_001df894(fVar11,param_1,param_2,&local_118,uVar1,4,&local_e0);
                if ((uVar4 & 1) == 0) goto LAB_001df334;
              }
              uStack_178 = uStack_d8;
              local_180 = local_e0;
              uStack_168 = uStack_c8;
              uStack_170 = local_d0;
              local_160 = local_c0;
              FUN_001ab8ec(&local_e0);
              goto LAB_001df368;
            }
LAB_001df334:
            FUN_001ab8ec(&local_e0);
          }
        }
      }
    }
LAB_001df368:
    uVar3 = FUN_001c8ce0(param_1,uVar1,uVar1,&local_180,param_3 + 2);
    if ((uVar3 & 1) == 0) goto LAB_001df484;
    *param_3 = uVar1;
    if (*(char *)(param_2 + 0x40) == '\0') {
      for (uVar3 = 0; lVar10 = *(long *)(param_3 + 2),
          uVar3 < (ulong)(*(long *)(param_3 + 4) - lVar10); uVar3 = uVar3 + 1) {
        *(bool *)(lVar10 + uVar3) = *(char *)(lVar10 + uVar3) == '\0';
      }
    }
    local_e0 = (undefined8 *)0x0;
    uStack_d8 = 0;
    local_d0 = 0;
    local_98 = local_98 & 0xffffffff00000000;
    FUN_001bdf98(&local_e0,&local_98);
    fVar11 = (float)(int)uVar1;
    local_98._0_4_ = fVar11;
    FUN_001bdf98(&local_e0,&local_98);
    local_98 = (ulong)local_98._4_4_ << 0x20;
    FUN_001bdf98(&local_e0,&local_98);
    local_98 = local_98 & 0xffffffff00000000;
    FUN_001bdf98(&local_e0,&local_98);
    local_98._0_4_ = fVar11;
    FUN_001bdf98(&local_e0,&local_98);
    local_98 = (ulong)local_98._4_4_ << 0x20;
    FUN_001bdf98(&local_e0,&local_98);
    local_98._0_4_ = fVar11;
    FUN_001bdf98(&local_e0,&local_98);
    local_98 = CONCAT44(local_98._4_4_,fVar11);
    FUN_001bdf98(&local_e0,&local_98);
    FUN_001c93d8(&local_180,&local_e0);
    local_98 = *local_e0;
    FUN_001ae3fc(param_3 + 8,&local_98);
    FUN_001dfa00();
    local_98 = *(undefined8 *)(extraout_x8 + 8);
    FUN_001ae3fc();
    FUN_001dfa00();
    local_98 = *(undefined8 *)(extraout_x8_00 + 0x10);
    FUN_001ae3fc();
    FUN_001dfa00();
    local_98 = *(ulong *)(extraout_x8_01 + 0x18);
    FUN_001ae3fc();
    FUN_001ab3e8(&local_e0);
    uVar7 = 1;
  }
  FUN_001ab8ec(&local_180);
LAB_001df490:
  FUN_001de430(&local_150);
  return uVar7;
}

