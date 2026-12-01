// rea decompile_all
// name: FUN_00427c98
// address: 0x427c98
// body: available
// range: 0x427c98-0x42827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42827c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427c98(undefined8 *param_1,uint *param_2,int param_3,undefined8 param_4,ulong param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  ushort uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  size_t __n;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  byte *pbVar14;
  char *pcVar15;
  long lVar16;
  uint *puVar17;
  undefined1 *puVar18;
  undefined8 local_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  __n = strnlen((char *)param_2,0x40);
  if ((param_5 & 1) == 0) {
    puVar1 = (uint *)((long)param_2 + __n);
    if (__n == 0) {
LAB_00428000:
      uVar10 = FUN_00428694(param_2,puVar1,&local_90);
      if (((uVar10 & 1) == 0) &&
         (uVar10 = FUN_0042876c(param_2,puVar1,&local_90), (uVar10 & 1) == 0)) {
        cVar5 = (char)*param_2;
        if (((long)__n < 5) ||
           (((cVar5 != 's' || (*(short *)((long)param_2 + 1) != 0x6e75)) ||
            (uVar11 = *(byte *)((long)param_2 + 3) - 0x30, 9 < uVar11)))) {
LAB_004280f0:
          if (__n == 7) {
            if ((CONCAT12(*(undefined1 *)((long)param_2 + 2),
                          CONCAT11(*(undefined1 *)((long)param_2 + 1),cVar5)) == 0x4d4342) &&
               (uVar11 = *(byte *)((long)param_2 + 3) - 0x30, uVar11 < 10)) {
              iVar9 = 0;
              lVar16 = 0;
              do {
                lVar13 = lVar16;
                iVar9 = uVar11 + iVar9 * 10;
                if (lVar13 == 3) {
                  uStack_84 = 0;
                  uStack_80 = 0;
                  local_90 = 0xe00000008;
                  iStack_88 = iVar9;
                  break;
                }
                uVar11 = *(byte *)((long)param_2 + lVar13 + 4) - 0x30;
                lVar16 = lVar13 + 1;
              } while (uVar11 < 10);
              if (5 < lVar13 + 3U) goto LAB_00428028;
            }
            if ((cVar5 == 't') && (*(short *)((long)param_2 + 1) == 0x6363)) {
              lVar16 = 0;
              iVar9 = 0;
              do {
                uVar11 = *(byte *)((long)param_2 + lVar16 + 3) - 0x30;
                if (9 < uVar11) goto LAB_004281fc;
                lVar16 = lVar16 + 1;
                iVar9 = uVar11 + iVar9 * 10;
              } while (lVar16 != 3);
              if (*(char *)((long)param_2 + 6) == 'x') {
                local_90 = 0x1b00000013;
                uStack_84 = 0x58;
                iStack_88 = iVar9;
                goto LAB_004281f4;
              }
            }
          }
        }
        else {
          bVar3 = (byte)param_2[1];
          uVar12 = (uint)bVar3;
          if (9 < uVar12 - 0x30) {
LAB_004280c4:
            if (bVar3 != 0x69) goto LAB_004280f0;
            local_90 = 0xb00000006;
            iStack_88 = 0x40;
            if (uVar11 != 0x32 || param_3 != 4) {
              iStack_88 = 0;
            }
            uStack_84 = 0;
LAB_004281f4:
            uStack_80 = 0;
            goto LAB_00428028;
          }
          if (__n != 5) {
            bVar3 = *(byte *)((long)param_2 + 5);
            uVar11 = (uVar12 - 0x30) + uVar11 * 10;
            goto LAB_004280c4;
          }
        }
LAB_004281fc:
        uVar10 = 0;
        bVar8 = true;
        puVar18 = &DAT_00496923;
        do {
          pcVar15 = *(char **)(puVar18 + -0xb);
          iVar9 = strncmp(pcVar15,(char *)param_2,__n);
          if ((iVar9 == 0) && (pcVar15[__n] == '\0')) {
            bVar3 = puVar18[-1];
            uVar6 = *(ushort *)(puVar18 + -3);
            uVar4 = *puVar18;
            uVar2 = *(undefined4 *)(&UNK_001470fc + (ulong)bVar3 * 4);
            *(undefined4 *)((long)param_1 + 0xd) = 0;
            *(uint *)((long)param_1 + 4) = (uint)bVar3;
            *(uint *)(param_1 + 1) = (uint)uVar6;
            *(undefined1 *)((long)param_1 + 0xc) = uVar4;
            *(undefined4 *)param_1 = uVar2;
            *(undefined4 *)(param_1 + 2) = 0;
            if (bVar8) goto LAB_00428038;
            break;
          }
          bVar8 = uVar10 < 3;
          uVar10 = uVar10 + 1;
          puVar18 = puVar18 + 0x10;
        } while (uVar10 != 4);
        goto LAB_00427d1c;
      }
    }
    else {
      bVar8 = true;
      puVar17 = param_2;
      do {
        bVar3 = (byte)*puVar17;
        if ((bVar3 < 0x2d) && ((1L << ((ulong)bVar3 & 0x3f) & 0x100100000200U) != 0)) {
          bVar8 = true;
        }
        else {
          if ((bVar8) && ((byte)((bVar3 | 0x20) + 0x9f) < 0x1a)) {
            uVar10 = FUN_00428280(puVar17,puVar1,&local_90);
            if ((uVar10 & 1) != 0) goto LAB_00428028;
            if ((uint *)((long)puVar17 + 6) == puVar1) {
              if (((int3)*puVar17 == 0x4d4453) &&
                 (uVar11 = *(byte *)((long)puVar17 + 3) - 0x30, uVar11 < 10)) {
                iVar9 = 0;
                lVar16 = 4;
                do {
                  lVar13 = lVar16;
                  iVar9 = uVar11 + iVar9 * 10;
                  if (lVar13 == 6) {
                    local_90 = 0x400000001;
                    uStack_84 = 0;
                    uStack_80 = 0;
                    iStack_88 = iVar9;
                    break;
                  }
                  uVar11 = *(byte *)((long)puVar17 + lVar13) - 0x30;
                  lVar16 = lVar13 + 1;
                } while (uVar11 < 10);
                if (4 < lVar13 - 1U) goto LAB_00428028;
              }
              if (((short)*puVar17 == 0x4d53) &&
                 (uVar11 = *(byte *)((long)puVar17 + 2) - 0x30, uVar11 < 10)) {
                iVar9 = 0;
                lVar16 = 3;
                do {
                  lVar13 = lVar16;
                  iVar9 = uVar11 + iVar9 * 10;
                  if (lVar13 == 6) {
                    local_90 = 0x400000001;
                    uStack_84 = 0;
                    uStack_80 = 0;
                    iStack_88 = iVar9;
                    goto LAB_00428028;
                  }
                  uVar11 = *(byte *)((long)puVar17 + lVar13) - 0x30;
                  lVar16 = lVar13 + 1;
                } while (uVar11 < 10);
                if (4 < lVar13 - 1U) goto LAB_00428028;
              }
            }
            uVar10 = FUN_004283c0(puVar17,puVar1,1,&local_90);
            if ((((uVar10 & 1) != 0) ||
                (uVar10 = FUN_00428504(puVar17,puVar1,&local_90), (uVar10 & 1) != 0)) ||
               (uVar10 = FUN_004285e8(puVar17,puVar1,&local_90), (uVar10 & 1) != 0))
            goto LAB_00428028;
          }
          bVar8 = false;
        }
        puVar17 = (uint *)((long)puVar17 + 1);
      } while (puVar17 != puVar1);
      if ((((__n & 0xfffffffffffffffe) != 0x12) || ((*param_2 & 0xdfdfdfff) != 0x534d4153)) ||
         (((param_2[1] & 0xffdfdfdf) != 0x20474e55 ||
          (((param_2[2] & 0xdfdfdfff) != 0x4e595845 || ((param_2[3] & 0xdfdf) != 0x534f))))))
      goto LAB_00428000;
      pbVar14 = (byte *)((long)param_2 + 0xe);
      bVar3 = *pbVar14;
      if (bVar3 == 0x20) {
        if (__n != 0x13) goto LAB_00428000;
        pbVar14 = (byte *)((long)param_2 + 0xf);
        bVar3 = *pbVar14;
      }
      uVar11 = bVar3 - 0x30;
      if (9 < uVar11) goto LAB_00428000;
      lVar16 = 0;
      iVar9 = 0;
      do {
        uVar12 = (uint)lVar16;
        iVar9 = uVar11 + iVar9 * 10;
        if (uVar12 == 3) {
          uStack_84 = 0;
          uStack_80 = 0;
          local_90 = 0x600000003;
          iStack_88 = iVar9;
          break;
        }
        lVar13 = lVar16 + 1;
        lVar16 = lVar16 + 1;
        uVar11 = pbVar14[lVar13] - 0x30;
      } while (uVar11 < 10);
      if (uVar12 < 3) goto LAB_00428000;
    }
LAB_00428028:
    *(undefined4 *)(param_1 + 2) = uStack_80;
    param_1[1] = CONCAT44(uStack_84,iStack_88);
    *param_1 = local_90;
  }
  else {
    lVar16 = 0;
    do {
      pcVar15 = *(char **)((long)&PTR_s_foster_e_004968e8 + lVar16);
      iVar9 = strncmp(pcVar15,(char *)param_2,__n);
      if ((iVar9 == 0) && (pcVar15[__n] == '\0')) {
        bVar3 = (&DAT_004968f2)[lVar16];
        uVar6 = *(ushort *)((long)&DAT_004968f0 + lVar16);
        uVar4 = (&DAT_004968f3)[lVar16];
        uVar2 = *(undefined4 *)(&UNK_001470fc + (ulong)bVar3 * 4);
        *(undefined4 *)((long)param_1 + 0xd) = 0;
        *(uint *)((long)param_1 + 4) = (uint)bVar3;
        *(uint *)(param_1 + 1) = (uint)uVar6;
        *(undefined1 *)((long)param_1 + 0xc) = uVar4;
        *(undefined4 *)param_1 = uVar2;
        goto LAB_00427fcc;
      }
      lVar16 = lVar16 + 0x10;
    } while (lVar16 != 0x30);
LAB_00427d1c:
    *param_1 = 0;
    param_1[1] = 0;
LAB_00427fcc:
    *(undefined4 *)(param_1 + 2) = 0;
  }
LAB_00428038:
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

