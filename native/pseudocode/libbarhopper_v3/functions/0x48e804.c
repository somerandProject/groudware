// rea decompile_all
// name: FUN_0048e804
// address: 0x48e804
// body: available
// range: 0x48e804-0x48fab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48fa8c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0048e804(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
            undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  size_t __size;
  char *pcVar6;
  char *param3;
  undefined4 uVar7;
  byte *pbVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined4 *puVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  byte *pbVar22;
  byte *pbVar23;
  long *plVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined1 auStack_6f0 [8];
  byte **local_6e8;
  undefined8 *local_6e0;
  undefined8 local_6d8;
  int local_6cc;
  long *local_6c8;
  byte *local_6c0;
  byte *apbStack_6a0 [193];
  long local_98;
  long local_90;
  undefined8 local_88;
  long lStack_80;
  long local_78;
  long local_70;
  long local_68;
  
  puVar4 = (undefined8 *)auStack_6f0;
  plVar24 = &local_98;
  local_98 = param_3[2];
  local_90 = param_3[1] + *param_3;
  puVar25 = (undefined8 *)0x0;
  local_88 = 0xffffffffffffffff;
  lStack_80 = param_2[2];
  local_6e0 = (undefined8 *)(param_6 + 0x8e);
  local_6d8 = param_1;
  local_78 = param_2[1] + *param_2;
  local_6c8 = &local_68;
  local_6cc = param_5;
  local_6e8 = apbStack_6a0 + 0x44;
  local_70 = param_4 - param_2[3];
  do {
    pbVar8 = (byte *)*plVar24;
    uVar19 = plVar24[2];
    apbStack_6a0[0xc0] = pbVar8;
    if ((uVar19 != 0) && (pbVar20 = (byte *)plVar24[1], pbVar8 < pbVar20)) {
      uVar21 = 0;
      pbVar5 = pbVar20 + -1;
      local_6c0 = pbVar5;
      do {
        pbVar22 = pbVar8 + 1;
        bVar2 = *pbVar8;
        apbStack_6a0[0xc0] = pbVar22;
        pbVar23 = pbVar22;
        switch((ulong)bVar2) {
        case 0:
          goto code_r0x0048f848;
        case 1:
          uVar21 = FUN_0048fd04(local_6d8,apbStack_6a0 + 0xc0,pbVar20,(char)param_3[3],0);
          pbVar8 = apbStack_6a0[0xc0];
          pbVar5 = local_6c0;
          break;
        case 2:
          uVar10 = (uint)pbVar8[1];
          iVar13 = (int)param_3[5];
          apbStack_6a0[0xc0] = pbVar8 + 2;
          goto LAB_0048e964;
        case 3:
          uVar10 = (uint)*(ushort *)(pbVar8 + 1);
          iVar13 = (int)param_3[5];
          apbStack_6a0[0xc0] = pbVar8 + 3;
          goto LAB_0048e964;
        case 4:
          uVar10 = *(uint *)(pbVar8 + 1);
          iVar13 = (int)param_3[5];
          apbStack_6a0[0xc0] = pbVar8 + 5;
LAB_0048e964:
          uVar21 = uVar21 + iVar13 * uVar10;
          pbVar8 = apbStack_6a0[0xc0];
          break;
        case 5:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar8;
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar23 = pbVar22 + lVar16;
            uVar18 = (ulong)*pbVar23 & 0x7f;
            uVar17 = uVar18 << (uVar9 & 0x3f);
            if (uVar17 >> (uVar9 & 0x3f) != uVar18) goto LAB_0048fa30;
            uVar11 = uVar17 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar23 < '\0');
          pbVar22 = pbVar8 + lVar16;
          apbStack_6a0[0xc0] = pbVar22;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_0048fa00;
          }
          puVar12 = param_6 + uVar14 * 4;
          pcVar6 = (char *)(puVar12 + 7);
          cVar3 = *pcVar6;
          lVar16 = uVar11 * (long)*(int *)((long)param_3 + 0x2c);
          goto joined_r0x0048f814;
        case 6:
          uVar14 = 0;
          uVar9 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar14) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar14 & 0x3f);
            if (uVar11 >> (uVar14 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar9 = uVar11 | uVar9;
            uVar14 = uVar14 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar9) {
            pcVar6 = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_0048f920:
            __size = 0x47;
LAB_0048fa00:
            fwrite(pcVar6,__size,1,(FILE *)absl::leak_check_internal::DoIgnoreLeak);
            return 0;
          }
LAB_0048f670:
          pbVar22 = pbVar8;
          if (*(char *)(param_6 + uVar9 * 4 + 7) == '\0') goto code_r0x0048f848;
          pbVar22 = apbStack_6a0[uVar9 * 2];
          *(byte **)(param_6 + uVar9 * 4 + 8) = apbStack_6a0[uVar9 * 2 + 1];
          *(byte **)(param_6 + uVar9 * 4 + 6) = pbVar22;
          break;
        case 7:
          uVar9 = 0;
          uVar14 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_0048f9f8:
            __size = 0x40;
            goto LAB_0048fa00;
          }
          if (*(char *)(param_6 + uVar14 * 4 + 7) == '\0') {
            pbVar22 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar22;
            *(char *)(param_6 + uVar14 * 4 + 7) = '\x01';
          }
          param_6[uVar14 * 4 + 6] = 1;
          break;
        case 8:
          uVar9 = 0;
          uVar14 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_0048f96c:
            __size = 0x41;
            goto LAB_0048fa00;
          }
          if (*(char *)(param_6 + uVar14 * 4 + 7) == '\0') {
            pbVar22 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar22;
            *(char *)(param_6 + uVar14 * 4 + 7) = '\x01';
          }
          param_6[uVar14 * 4 + 6] = 0;
          break;
        case 9:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar8;
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar23 = pbVar22 + lVar16;
            uVar18 = (ulong)*pbVar23 & 0x7f;
            uVar17 = uVar18 << (uVar9 & 0x3f);
            if (uVar17 >> (uVar9 & 0x3f) != uVar18) goto LAB_0048fa30;
            uVar11 = uVar17 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar23 < '\0');
          apbStack_6a0[0xc0] = pbVar8 + lVar16;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
            __size = 0x3f;
            goto LAB_0048fa00;
          }
          if (0x5f < uVar11) {
            pcVar6 = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
            goto LAB_0048f9f8;
          }
          if (*(char *)(param_6 + uVar14 * 4 + 7) == '\0') {
            pbVar22 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar22;
            *(char *)(param_6 + uVar14 * 4 + 7) = '\x01';
          }
          param_6[uVar14 * 4 + 6] = 4;
          *(ulong *)(param_6 + uVar14 * 4 + 8) = uVar11;
          pbVar8 = pbVar8 + lVar16;
          break;
        case 10:
          puVar26 = puVar4 + -0xc4;
          *puVar26 = puVar25;
          memcpy(puVar4 + -0xc3,param_6,0x618);
          pbVar8 = pbVar22;
          puVar25 = puVar26;
          puVar4 = puVar26;
          pbVar5 = local_6c0;
          break;
        case 0xb:
          if (puVar25 == (undefined8 *)0x0) {
            return 0;
          }
          memcpy(param_6,puVar25 + 1,0x618);
          pbVar8 = pbVar22;
          puVar25 = (undefined8 *)*puVar25;
          pbVar5 = local_6c0;
          break;
        case 0xc:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar8;
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar23 = pbVar22 + lVar16;
            uVar18 = (ulong)*pbVar23 & 0x7f;
            uVar17 = uVar18 << (uVar9 & 0x3f);
            if (uVar17 >> (uVar9 & 0x3f) != uVar18) goto LAB_0048fa30;
            uVar11 = uVar17 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar23 < '\0');
          apbStack_6a0[0xc0] = pbVar8 + lVar16;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_0048fa00;
          }
          *param_6 = (int)uVar14;
          param_6[1] = (int)uVar11;
          pbVar8 = pbVar8 + lVar16;
          break;
        case 0xd:
          uVar9 = 0;
          uVar14 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_0048f920;
          }
          *param_6 = (int)uVar14;
          break;
        case 0xe:
          uVar9 = 0;
          uVar14 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          param_6[1] = (int)uVar14;
          break;
        case 0xf:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = -(long)pbVar22;
          *param_6 = 0;
          *(byte **)(param_6 + 2) = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            lVar16 = lVar16 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = (byte *)(uVar14 - lVar16);
          pbVar8 = (byte *)(uVar14 - lVar16);
          break;
        case 0x10:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar23 = pbVar23 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar23;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
            goto LAB_0048f96c;
          }
          if (*(char *)(param_6 + uVar14 * 4 + 7) == '\0') {
            pbVar8 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar8;
            *(char *)(param_6 + uVar14 * 4 + 7) = '\x01';
          }
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          param_6[uVar14 * 4 + 6] = 5;
          *(byte **)(param_6 + uVar14 * 4 + 8) = pbVar23;
          do {
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar8 = pbVar22 + lVar16;
            uVar17 = (ulong)*pbVar8 & 0x7f;
            uVar14 = uVar17 << (uVar9 & 0x3f);
            if (uVar14 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar11 = uVar14 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar8 < '\0');
          goto LAB_0048f590;
        case 0x11:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
            __size = 0x49;
            goto LAB_0048fa00;
          }
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            if (lVar15 == 0) goto LAB_0048fa90;
            bVar2 = pbVar22[lVar16];
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
            uVar17 = uVar9 & 0x3f;
            uVar9 = uVar9 + 7;
            uVar11 = ((ulong)bVar2 & 0x7f) << uVar17 | uVar11;
          } while ((char)bVar2 < '\0');
          pbVar22 = pbVar8 + lVar16;
          puVar12 = param_6 + uVar14 * 4;
          apbStack_6a0[0xc0] = pbVar22;
          uVar17 = -1L << (uVar9 & 0x3f);
          if (((uint)((int)uVar9 - 7U < 0x39) & (bVar2 & 0x40) >> 6) == 0) {
            uVar17 = 0;
          }
          lVar16 = (uVar11 | uVar17) * (long)*(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar12 + 7) == '\0') {
            pbVar8 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar8;
            *(char *)(puVar12 + 7) = '\x01';
          }
          goto LAB_0048f838;
        case 0x12:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            apbStack_6a0[0xc0] = pbVar8;
            if (lVar15 == 0) goto LAB_0048fa90;
            bVar2 = pbVar22[lVar16];
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
            uVar17 = uVar9 & 0x3f;
            uVar9 = uVar9 + 7;
            uVar11 = ((ulong)bVar2 & 0x7f) << uVar17 | uVar11;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8 + lVar16;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
            goto LAB_0048f96c;
          }
          iVar13 = *(int *)((long)param_3 + 0x2c);
          uVar10 = (uint)(-1L << (uVar9 & 0x3f));
          if (((uint)((int)uVar9 - 7U < 0x39) & (bVar2 & 0x40) >> 6) == 0) {
            uVar10 = 0;
          }
          *param_6 = (int)uVar14;
          param_6[1] = iVar13 * ((uint)uVar11 | uVar10);
          pbVar8 = pbVar8 + lVar16;
          break;
        case 0x13:
          uVar9 = 0;
          uVar14 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar8) goto LAB_0048fa90;
            bVar2 = *pbVar8;
            pbVar22 = pbVar22 + 1;
            uVar11 = uVar9 & 0x3f;
            uVar9 = uVar9 + 7;
            uVar14 = ((ulong)bVar2 & 0x7f) << uVar11 | uVar14;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar22;
          uVar10 = (uint)(-1L << (uVar9 & 0x3f));
          if (((uint)((int)uVar9 - 7U < 0x39) & (bVar2 & 0x40) >> 6) == 0) {
            uVar10 = 0;
          }
          param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar14 | uVar10);
          pbVar8 = pbVar22;
          break;
        case 0x14:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                    ,uVar14);
            return 0;
          }
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar23 = pbVar22 + lVar16;
            uVar18 = (ulong)*pbVar23 & 0x7f;
            uVar17 = uVar18 << (uVar9 & 0x3f);
            if (uVar17 >> (uVar9 & 0x3f) != uVar18) goto LAB_0048fa30;
            uVar11 = uVar17 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar23 < '\0');
          apbStack_6a0[0xc0] = pbVar8 + lVar16;
          iVar13 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(param_6 + uVar14 * 4 + 7) == '\0') {
            pbVar22 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar22;
            *(char *)(param_6 + uVar14 * 4 + 7) = '\x01';
          }
          param_6[uVar14 * 4 + 6] = 3;
          *(ulong *)(param_6 + uVar14 * 4 + 8) = uVar11 * (long)iVar13;
          pbVar8 = pbVar8 + lVar16;
          break;
        case 0x15:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
            __size = 0x44;
            goto LAB_0048fa00;
          }
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            if (lVar15 == 0) goto LAB_0048fa90;
            bVar2 = pbVar22[lVar16];
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
            uVar17 = uVar9 & 0x3f;
            uVar9 = uVar9 + 7;
            uVar11 = ((ulong)bVar2 & 0x7f) << uVar17 | uVar11;
          } while ((char)bVar2 < '\0');
          pbVar22 = pbVar8 + lVar16;
          puVar12 = param_6 + uVar14 * 4;
          apbStack_6a0[0xc0] = pbVar22;
          uVar17 = -1L << (uVar9 & 0x3f);
          if (((uint)((int)uVar9 - 7U < 0x39) & (bVar2 & 0x40) >> 6) == 0) {
            uVar17 = 0;
          }
          lVar16 = (uVar11 | uVar17) * (long)*(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar12 + 7) == '\0') {
            pbVar8 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar8;
            *(char *)(puVar12 + 7) = '\x01';
          }
          uVar7 = 3;
          goto LAB_0048f83c;
        case 0x16:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar23 = pbVar23 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar23;
          if (0x5f < uVar14) {
            pcVar6 = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
            __size = 0x45;
            goto LAB_0048fa00;
          }
          if (*(char *)(param_6 + uVar14 * 4 + 7) == '\0') {
            pbVar8 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar8;
            *(char *)(param_6 + uVar14 * 4 + 7) = '\x01';
          }
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          param_6[uVar14 * 4 + 6] = 6;
          *(byte **)(param_6 + uVar14 * 4 + 8) = pbVar23;
          do {
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar8 = pbVar22 + lVar16;
            uVar17 = (ulong)*pbVar8 & 0x7f;
            uVar14 = uVar17 << (uVar9 & 0x3f);
            if (uVar14 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar11 = uVar14 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar8 < '\0');
LAB_0048f590:
          apbStack_6a0[0xc0] = pbVar23 + lVar16 + uVar11;
          pbVar8 = pbVar23 + lVar16 + uVar11;
          break;
        default:
          bVar1 = bVar2 & 0xc0;
          uVar9 = (ulong)bVar2 & 0x3f;
          if (bVar1 == 0x40) {
            uVar21 = uVar21 + (uint)((int)param_3[5] * (int)uVar9);
            pbVar8 = pbVar22;
          }
          else {
            pbVar8 = pbVar22;
            if (bVar1 == 0xc0) goto LAB_0048f670;
            if (bVar1 != 0x80) {
              return 0;
            }
            uVar14 = 0;
            uVar11 = 0;
            do {
              if (pbVar20 == pbVar22) goto LAB_0048fa58;
              if (0x3f < uVar14) goto LAB_0048fa30;
              bVar2 = *pbVar22;
              uVar18 = (ulong)bVar2 & 0x7f;
              uVar17 = uVar18 << (uVar14 & 0x3f);
              if (uVar17 >> (uVar14 & 0x3f) != uVar18) goto LAB_0048fa30;
              uVar11 = uVar17 | uVar11;
              uVar14 = uVar14 + 7;
              pbVar22 = pbVar22 + 1;
              pbVar8 = pbVar8 + 1;
            } while ((char)bVar2 < '\0');
            apbStack_6a0[0xc0] = pbVar8;
            iVar13 = *(int *)((long)param_3 + 0x2c);
            if (*(char *)(param_6 + uVar9 * 4 + 7) == '\0') {
              pbVar22 = *(byte **)(param_6 + uVar9 * 4 + 6);
              apbStack_6a0[uVar9 * 2 + 1] = *(byte **)(param_6 + uVar9 * 4 + 8);
              apbStack_6a0[uVar9 * 2] = pbVar22;
              *(char *)(param_6 + uVar9 * 4 + 7) = '\x01';
            }
            param_6[uVar9 * 4 + 6] = 2;
            *(ulong *)(param_6 + uVar9 * 4 + 8) = uVar11 * (long)iVar13;
          }
          break;
        case 0x2d:
          if (local_6cc != 4) goto code_r0x0048f848;
          if (*(char *)(param_6 + 0x8f) == '\0') {
            pbVar8 = (byte *)*local_6e0;
            local_6e8[1] = (byte *)local_6e0[1];
            *local_6e8 = pbVar8;
            *(undefined1 *)(param_6 + 0x8f) = 1;
          }
          *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
          pbVar8 = pbVar22;
          break;
        case 0x2e:
          uVar9 = 0;
          uVar14 = 0;
          pbVar8 = pbVar22;
          do {
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          param_6[4] = (int)uVar14;
          break;
        case 0x2f:
          uVar9 = 0;
          uVar14 = 0;
          lVar16 = (long)pbVar5 - (long)pbVar22;
          pbVar8 = pbVar22;
          do {
            lVar15 = lVar16;
            if (pbVar20 == pbVar22) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            bVar2 = *pbVar22;
            uVar17 = (ulong)bVar2 & 0x7f;
            uVar11 = uVar17 << (uVar9 & 0x3f);
            if (uVar11 >> (uVar9 & 0x3f) != uVar17) goto LAB_0048fa30;
            uVar14 = uVar11 | uVar14;
            uVar9 = uVar9 + 7;
            pbVar22 = pbVar22 + 1;
            pbVar8 = pbVar8 + 1;
            lVar16 = lVar15 + -1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar8;
          if (0x5f < uVar14) {
            pcVar6 = 
            "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
            __size = 0x53;
            goto LAB_0048fa00;
          }
          lVar16 = 0;
          uVar9 = 0;
          uVar11 = 0;
          do {
            if (lVar15 == 0) goto LAB_0048fa58;
            if (0x3f < uVar9) goto LAB_0048fa30;
            pbVar23 = pbVar22 + lVar16;
            uVar18 = (ulong)*pbVar23 & 0x7f;
            uVar17 = uVar18 << (uVar9 & 0x3f);
            if (uVar17 >> (uVar9 & 0x3f) != uVar18) goto LAB_0048fa30;
            uVar11 = uVar17 | uVar11;
            uVar9 = uVar9 + 7;
            lVar16 = lVar16 + 1;
            lVar15 = lVar15 + -1;
          } while ((char)*pbVar23 < '\0');
          pbVar22 = pbVar8 + lVar16;
          puVar12 = param_6 + uVar14 * 4;
          apbStack_6a0[0xc0] = pbVar22;
          pcVar6 = (char *)(puVar12 + 7);
          cVar3 = *pcVar6;
          lVar16 = -(uVar11 * (long)*(int *)((long)param_3 + 0x2c));
joined_r0x0048f814:
          if (cVar3 == '\0') {
            pbVar8 = *(byte **)(param_6 + uVar14 * 4 + 6);
            apbStack_6a0[uVar14 * 2 + 1] = *(byte **)(param_6 + uVar14 * 4 + 8);
            apbStack_6a0[uVar14 * 2] = pbVar8;
            *pcVar6 = '\x01';
          }
LAB_0048f838:
          uVar7 = 2;
LAB_0048f83c:
          puVar12[6] = uVar7;
          *(long *)(puVar12 + 8) = lVar16;
code_r0x0048f848:
          pbVar8 = pbVar22;
        }
      } while ((uVar21 < uVar19) && (pbVar8 < pbVar20));
    }
    plVar24 = plVar24 + 3;
    if (plVar24 == local_6c8) {
      return 1;
    }
  } while( true );
LAB_0048fa90:
  pcVar6 = "getSLEB128";
  param3 = "truncated sleb128 expression";
  goto LAB_0048fa7c;
LAB_0048fa58:
  pcVar6 = "getULEB128";
  param3 = "truncated uleb128 expression";
  goto LAB_0048fa7c;
LAB_0048fa30:
  pcVar6 = "getULEB128";
  param3 = "malformed uleb128 expression";
LAB_0048fa7c:
  fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",pcVar6,param3);
  fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
  abort();
}

