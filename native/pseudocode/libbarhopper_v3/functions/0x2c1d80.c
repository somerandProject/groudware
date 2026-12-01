// rea decompile_all
// name: FUN_002c1d80
// address: 0x2c1d80
// body: available
// range: 0x2c1d80-0x2c2283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c1d80(undefined4 *param_1,long *param_2,ulong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined4 uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong local_108 [2];
  char local_f8;
  long local_f0 [4];
  ulong local_d0 [2];
  char local_c0;
  ulong local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  long lStack_90;
  char local_88;
  ulong local_80;
  long lStack_78;
  ulong local_70;
  long lStack_68;
  
  uVar17 = *param_3;
  cVar4 = *(char *)((long)param_2 + 0x12a);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_2[6];
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar17;
  lVar18 = SUB168(auVar5 * auVar7,8) + param_2[6] * ((long)uVar17 >> 0x3f);
  local_70 = param_2[3];
  local_88 = (char)param_2[0x25];
  uVar19 = (uVar17 - lVar18 >> ((ulong)*(uint *)(param_2 + 7) & 0x3f)) + lVar18 >>
           ((ulong)*(uint *)((long)param_2 + 0x3c) & 0x3f);
  lVar18 = uVar19 * local_70;
  uVar17 = uVar17 - lVar18;
  if (local_88 != '\0') {
    lVar18 = (*param_2 + ~uVar19) * local_70;
  }
  local_a8 = param_2[4];
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_2[8];
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar17;
  lVar20 = SUB168(auVar6 * auVar8,8) + param_2[8] * ((long)uVar17 >> 0x3f);
  local_c0 = *(char *)((long)param_2 + 0x129);
  uVar19 = (uVar17 - lVar20 >> ((ulong)*(uint *)(param_2 + 9) & 0x3f)) + lVar20 >>
           ((ulong)*(uint *)((long)param_2 + 0x4c) & 0x3f);
  lVar21 = uVar19 * local_a8;
  lVar20 = lVar21;
  if (local_c0 != '\0') {
    lVar20 = (param_2[1] + ~uVar19) * local_a8;
  }
  uVar17 = uVar17 - lVar21;
  if (cVar4 != '\0') {
    uVar17 = param_2[2] + ~uVar17;
  }
  local_108[0] = param_3[3];
  local_108[1] = 0;
  local_f0[0] = 1;
  local_f0[1] = local_108[0] - 1;
  local_f0[2] = param_2[5];
  local_f0[3] = local_f0[2] * (local_108[0] - 1);
  if (cVar4 != '\0') {
    local_f0[2] = -local_f0[2];
    local_f0[3] = -local_f0[3];
  }
  uVar19 = param_3[2];
  local_a0 = local_a8 * (uVar19 - 1);
  local_d0[0] = uVar19;
  local_d0[1] = 0;
  local_b8 = local_108[0];
  local_b0 = local_108[0] * (uVar19 - 1);
  if (local_c0 != '\0') {
    local_a8 = -local_a8;
    local_a0 = -local_a0;
  }
  uVar22 = param_3[1];
  local_80 = local_108[0] * uVar19;
  lStack_68 = local_70 * (uVar22 - 1);
  local_98 = uVar22;
  lStack_90 = 0;
  lStack_78 = local_80 * (uVar22 - 1);
  if (local_88 != '\0') {
    local_70 = -local_70;
    lStack_68 = -lStack_68;
  }
  lVar21 = 1;
  uVar25 = 0xffffffffffffffff;
  if (cVar4 == '\0') {
    uVar25 = 1;
  }
  uVar26 = -local_a8;
  if (-1 < (long)local_a8) {
    uVar26 = local_a8;
  }
  if ((local_c0 == cVar4) && (local_108[0] == uVar26)) {
    uVar26 = uVar19 * local_108[0];
    uVar27 = -local_70;
    if (-1 < (long)local_70) {
      uVar27 = local_70;
    }
    lVar21 = 2;
    local_d0[0] = uVar26;
    local_b8 = 1;
    local_b0 = uVar26 - 1;
    local_a8 = uVar25;
    local_a0 = (uVar26 - 1) * uVar25;
    if ((local_88 == cVar4) && (local_80 == uVar26)) {
      if (uVar26 == uVar27) {
        uVar26 = uVar22 * uVar26;
        bVar9 = true;
        local_80 = 1;
        lStack_78 = uVar26 - 1;
        bVar10 = false;
        local_98 = uVar26;
        local_70 = uVar25;
        lStack_68 = (uVar26 - 1) * uVar25;
        lVar21 = 3;
        iVar11 = (int)param_3[9];
        uVar25 = local_98;
        goto joined_r0x002c2000;
      }
      goto LAB_002c1fbc;
    }
    iVar11 = (int)param_3[9];
  }
  else {
    uVar26 = local_108[0];
LAB_002c1fbc:
    iVar11 = (int)param_3[9];
  }
  bVar10 = true;
  bVar9 = false;
  uVar25 = local_98;
joined_r0x002c2000:
  local_98 = uVar25;
  if (iVar11 == 1) {
    uVar19 = param_3[4];
    param_3[4] = 0;
    *(undefined4 *)(param_3 + 9) = 0;
  }
  else {
    local_f8 = cVar4;
    uVar19 = FUN_002c0328(param_4,uVar22 * uVar19 * local_108[0] * 8);
  }
  lVar18 = lVar20 + lVar18 + uVar17;
  uVar17 = param_3[3];
  uVar27 = param_3[2];
  uVar22 = param_3[1];
  if (cVar4 == '\0') {
    if (0 < (long)uVar25) {
      lVar20 = 0;
      do {
        lVar14 = lStack_78;
        lVar13 = local_a0;
        lVar12 = local_b0;
        if (0 < (long)uVar26) {
          lVar23 = lVar18 << 3;
          puVar24 = (undefined8 *)(uVar19 + lVar20 * 8);
          uVar25 = uVar26;
          do {
            uVar25 = uVar25 - 1;
            puVar1 = (undefined8 *)(param_2[0x24] + lVar23);
            lVar23 = lVar23 + 8;
            *puVar24 = *puVar1;
            puVar24 = puVar24 + 1;
          } while (uVar25 != 0);
        }
        if (bVar9) break;
        if (bVar10) {
          uVar25 = local_108[lVar21 * 7 + 1] + 1;
          local_108[lVar21 * 7 + 1] = uVar25;
          lVar23 = lVar21;
          if ((long)local_108[lVar21 * 7] <= (long)uVar25) {
            lVar18 = -lVar18;
            lVar20 = -lVar20;
            plVar15 = local_f0 + lVar21 * 7 + 5;
            do {
              if (lVar23 == 2) {
                lVar20 = -(lVar14 + lVar20);
                lVar18 = -(lStack_68 + lVar18);
                goto LAB_002c2160;
              }
              local_d0[1] = 0;
              plVar2 = plVar15 + -1;
              lVar3 = *plVar15;
              lVar23 = lVar23 + 1;
              lVar18 = lVar18 + lVar13;
              lVar20 = lVar20 + lVar12;
              *plVar15 = lVar3 + 1;
              plVar15 = plVar15 + 7;
            } while (*plVar2 <= lVar3 + 1);
            lVar18 = -lVar18;
            lVar20 = -lVar20;
          }
          lVar20 = local_f0[lVar23 * 7] + lVar20;
          lVar18 = local_f0[lVar23 * 7 + 2] + lVar18;
        }
LAB_002c2160:
      } while (lStack_90 < (long)local_98);
    }
  }
  else if (0 < (long)uVar25) {
    lVar20 = 0;
    do {
      lVar14 = lStack_78;
      lVar13 = local_a0;
      lVar12 = local_b0;
      if (0 < (long)uVar26) {
        lVar23 = lVar18 << 3;
        puVar24 = (undefined8 *)(uVar19 + lVar20 * 8);
        uVar25 = uVar26;
        do {
          uVar25 = uVar25 - 1;
          puVar1 = (undefined8 *)(param_2[0x24] + lVar23);
          lVar23 = lVar23 + -8;
          *puVar24 = *puVar1;
          puVar24 = puVar24 + 1;
        } while (uVar25 != 0);
      }
      if (bVar9) break;
      if (bVar10) {
        uVar25 = local_108[lVar21 * 7 + 1] + 1;
        local_108[lVar21 * 7 + 1] = uVar25;
        lVar23 = lVar21;
        if ((long)local_108[lVar21 * 7] <= (long)uVar25) {
          lVar18 = -lVar18;
          lVar20 = -lVar20;
          plVar15 = local_f0 + lVar21 * 7 + 5;
          do {
            if (lVar23 == 2) {
              lVar20 = -(lVar14 + lVar20);
              lVar18 = -(lStack_68 + lVar18);
              goto LAB_002c2064;
            }
            local_d0[1] = 0;
            plVar2 = plVar15 + -1;
            lVar3 = *plVar15;
            lVar23 = lVar23 + 1;
            lVar18 = lVar18 + lVar13;
            lVar20 = lVar20 + lVar12;
            *plVar15 = lVar3 + 1;
            plVar15 = plVar15 + 7;
          } while (*plVar2 <= lVar3 + 1);
          lVar18 = -lVar18;
          lVar20 = -lVar20;
        }
        lVar20 = local_f0[lVar23 * 7] + lVar20;
        lVar18 = local_f0[lVar23 * 7 + 2] + lVar18;
      }
LAB_002c2064:
    } while (lStack_90 < (long)local_98);
  }
  uVar16 = 2;
  if (iVar11 == 1) {
    uVar16 = 3;
  }
  *param_1 = uVar16;
  *(ulong *)(param_1 + 8) = uVar17;
  *(ulong *)(param_1 + 10) = uVar19;
  *(ulong *)(param_1 + 6) = uVar27;
  *(ulong *)(param_1 + 4) = uVar22;
  *(ulong *)(param_1 + 2) = uVar19;
  *(ulong *)(param_1 + 0x10) = uVar17;
  *(ulong *)(param_1 + 0xe) = uVar27;
  *(ulong *)(param_1 + 0xc) = uVar22;
  *(undefined1 *)(param_1 + 0x12) = 1;
  return;
}

