// rea decompile_all
// name: FUN_004363a4
// address: 0x4363a4
// body: available
// range: 0x4363a4-0x436afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004363a4(long param_1,uint *param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  uint uVar3;
  ushort uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  void *pvVar12;
  ulong uVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  size_t sVar18;
  ulong uVar19;
  undefined **local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  
  FUN_00430680(param_3,*param_2);
  if (*param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar19 = 0;
    uVar5 = 0;
    puVar14 = param_2 + 6;
    do {
      uVar13 = (ulong)puVar14[-5];
      piVar17 = (int *)((long)puVar14 + (uVar13 - 0x14));
      lVar15 = uVar13 - (long)*piVar17;
      uVar4 = *(ushort *)((long)puVar14 + lVar15 + -0x14);
      if ((uVar4 < 5) || (uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0x10), uVar10 == 0))
      {
        uVar10 = 0;
LAB_00436460:
        if ((ulong)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48) >> 3) <= uVar10)
        goto LAB_004363f4;
        lVar16 = *(long *)(*(long *)(param_1 + 0x48) + uVar10 * 8);
        if (lVar16 == 0) {
          uVar5 = *(undefined8 *)(param_1 + 0x10);
          pcVar8 = "Skipping op for opcode_index %d\n";
          goto LAB_00436400;
        }
        uVar3 = *(uint *)(lVar16 + 0x28);
        if (uVar3 == 0x20) {
          if (uVar4 < 0xf) {
            if (6 < uVar4) goto LAB_004365ec;
LAB_00436640:
            local_78 = (void *)0x0;
            local_68 = (void *)0x0;
            local_70 = local_68;
joined_r0x0043664c:
            local_68 = local_70;
            if ((uVar4 < 9) ||
               (uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xc), uVar10 == 0)) {
              local_90 = (void *)0x0;
              local_80 = (void *)0x0;
              if (0x14 < uVar4) goto LAB_0043687c;
LAB_004368c8:
              local_a8 = (void *)0x0;
              local_98 = (void *)0x0;
              local_88 = local_80;
            }
            else {
              lVar1 = uVar13 + uVar10;
              lVar1 = lVar1 + (ulong)*(uint *)((long)puVar14 + lVar1 + -0x14);
              uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
              if (uVar3 == 0) {
                pvVar12 = (void *)0x0;
                pvVar6 = (void *)0x0;
              }
              else {
                sVar18 = (ulong)uVar3 * 4;
                pvVar6 = (void *)FUN_004855e0(sVar18);
                pvVar12 = (void *)((long)pvVar6 + sVar18);
                memcpy(pvVar6,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
              }
              local_90 = pvVar6;
              local_80 = pvVar12;
              if (uVar4 < 0x15) goto LAB_004368c8;
LAB_0043687c:
              if ((ulong)*(ushort *)((long)puVar14 + lVar15) == 0) goto LAB_004368c8;
              lVar15 = uVar13 + *(ushort *)((long)puVar14 + lVar15);
              lVar15 = lVar15 + (ulong)*(uint *)((long)puVar14 + lVar15 + -0x14);
              uVar3 = *(uint *)((long)puVar14 + lVar15 + -0x14);
              local_88 = local_80;
              if (uVar3 == 0) {
                pvVar12 = (void *)0x0;
                pvVar6 = (void *)0x0;
              }
              else {
                sVar18 = (ulong)uVar3 * 4;
                pvVar6 = (void *)FUN_004855e0(sVar18);
                pvVar12 = (void *)((long)pvVar6 + sVar18);
                memcpy(pvVar6,(void *)((long)puVar14 + lVar15 + -0x10),sVar18);
              }
              local_a8 = pvVar6;
              local_98 = pvVar12;
            }
            local_a0 = local_98;
            FUN_0042f974(param_3,&local_78,&local_90,&local_a8,0,0,0,lVar16,0);
            if (local_a8 != (void *)0x0) {
              local_a0 = local_a8;
              free(local_a8);
            }
            if (local_90 != (void *)0x0) {
              local_88 = local_90;
              free(local_90);
            }
            if (local_78 != (void *)0x0) {
              local_70 = local_78;
              free(local_78);
            }
          }
          else {
            if (*(short *)((long)puVar14 + lVar15 + -6) == 0) {
LAB_004365ec:
              uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xe);
              if (uVar10 == 0) goto LAB_00436640;
              lVar1 = uVar13 + uVar10;
              lVar1 = lVar1 + (ulong)*(uint *)((long)puVar14 + lVar1 + -0x14);
              uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
              if (uVar3 == 0) {
                local_70 = (void *)0x0;
                local_78 = (void *)0x0;
              }
              else {
                sVar18 = (ulong)uVar3 * 4;
                pvVar12 = (void *)FUN_004855e0(sVar18);
                memcpy(pvVar12,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
                local_78 = pvVar12;
                local_70 = (void *)((long)pvVar12 + sVar18);
              }
              goto joined_r0x0043664c;
            }
            uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xe);
            if (uVar10 == 0) {
              local_78 = (void *)0x0;
              local_68 = (void *)0x0;
              uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xc);
              if (uVar10 != 0) goto LAB_00436970;
LAB_00436668:
              local_90 = (void *)0x0;
              local_80 = (void *)0x0;
              local_70 = local_68;
              if (uVar4 < 0x15) goto LAB_00436a30;
LAB_004369dc:
              if ((ulong)*(ushort *)((long)puVar14 + lVar15) == 0) goto LAB_00436a30;
              lVar1 = uVar13 + *(ushort *)((long)puVar14 + lVar15);
              lVar1 = lVar1 + (ulong)*(uint *)((long)puVar14 + lVar1 + -0x14);
              uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
              local_88 = local_80;
              if (uVar3 == 0) {
                pvVar12 = (void *)0x0;
                pvVar6 = (void *)0x0;
              }
              else {
                sVar18 = (ulong)uVar3 * 4;
                pvVar6 = (void *)FUN_004855e0(sVar18);
                pvVar12 = (void *)((long)pvVar6 + sVar18);
                memcpy(pvVar6,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
              }
              local_a8 = pvVar6;
              local_98 = pvVar12;
            }
            else {
              lVar1 = uVar13 + uVar10;
              lVar1 = lVar1 + (ulong)*(uint *)((long)puVar14 + lVar1 + -0x14);
              uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
              if (uVar3 == 0) {
                pvVar12 = (void *)0x0;
                pvVar6 = (void *)0x0;
              }
              else {
                sVar18 = (ulong)uVar3 * 4;
                pvVar6 = (void *)FUN_004855e0(sVar18);
                pvVar12 = (void *)((long)pvVar6 + sVar18);
                memcpy(pvVar6,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
              }
              uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xc);
              local_78 = pvVar6;
              local_68 = pvVar12;
              if (uVar10 == 0) goto LAB_00436668;
LAB_00436970:
              lVar1 = uVar13 + uVar10 + (ulong)*(uint *)((long)puVar14 + uVar13 + uVar10 + -0x14);
              uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
              local_70 = local_68;
              if (uVar3 == 0) {
                pvVar12 = (void *)0x0;
                pvVar6 = (void *)0x0;
              }
              else {
                sVar18 = (ulong)uVar3 * 4;
                pvVar6 = (void *)FUN_004855e0(sVar18);
                pvVar12 = (void *)((long)pvVar6 + sVar18);
                memcpy(pvVar6,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
              }
              local_90 = pvVar6;
              local_80 = pvVar12;
              if (0x14 < uVar4) goto LAB_004369dc;
LAB_00436a30:
              local_a8 = (void *)0x0;
              local_98 = (void *)0x0;
              local_88 = local_80;
            }
            uVar4 = *(ushort *)((long)puVar14 + lVar15 + -6);
            lVar15 = uVar13 + uVar4;
            puVar11 = (undefined4 *)
                      ((long)puVar14 +
                      lVar15 + (ulong)*(uint *)((long)puVar14 + lVar15 + -0x14) + -0x14);
            puVar2 = (undefined4 *)0x0;
            if (uVar4 != 0) {
              puVar2 = puVar11;
            }
            local_a0 = local_98;
            FUN_0042f974(param_3,&local_78,&local_90,&local_a8,puVar2 + 1,*puVar11,0,lVar16,0);
            if (local_a8 != (void *)0x0) {
              local_a0 = local_a8;
              free(local_a8);
            }
            if (local_90 != (void *)0x0) {
              local_88 = local_90;
              free(local_90);
            }
            if (local_78 != (void *)0x0) {
              local_70 = local_78;
              free(local_78);
            }
          }
        }
        else {
          if ((0xe < uVar4) && (*(short *)((long)puVar14 + lVar15 + -6) != 0)) {
            puVar9 = &DAT_0013724d;
            if (uVar3 < 0x97) {
              puVar9 = (&PTR_DAT_00496cd8)[uVar3];
            }
            FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                         "Found builtin operator %s with custom options.\n",puVar9);
          }
          local_b8 = &PTR_LAB_00497290;
          local_b0 = 0;
          uVar7 = FUN_0043f0d4(piVar17,uVar3,*(undefined8 *)(param_1 + 0x10),&local_b8,&local_b0);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          lVar15 = uVar13 - (long)*(int *)((long)puVar14 + (uVar13 - 0x14));
          uVar4 = *(ushort *)((long)puVar14 + lVar15 + -0x14);
          if ((uVar4 < 7) ||
             (uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xe), uVar10 == 0)) {
            local_78 = (void *)0x0;
            local_68 = (void *)0x0;
            if (8 < uVar4) goto LAB_00436698;
LAB_004366e4:
            local_90 = (void *)0x0;
            local_80 = (void *)0x0;
            local_70 = local_68;
            if (uVar4 < 0x15) goto LAB_0043675c;
LAB_00436714:
            if ((ulong)*(ushort *)((long)puVar14 + lVar15) == 0) goto LAB_0043675c;
            lVar15 = uVar13 + *(ushort *)((long)puVar14 + lVar15);
            lVar15 = lVar15 + (ulong)*(uint *)((long)puVar14 + lVar15 + -0x14);
            uVar3 = *(uint *)((long)puVar14 + lVar15 + -0x14);
            local_88 = local_80;
            if (uVar3 == 0) {
              pvVar12 = (void *)0x0;
              pvVar6 = (void *)0x0;
            }
            else {
              sVar18 = (ulong)uVar3 * 4;
              pvVar6 = (void *)FUN_004855e0(sVar18);
              pvVar12 = (void *)((long)pvVar6 + sVar18);
              memcpy(pvVar6,(void *)((long)puVar14 + lVar15 + -0x10),sVar18);
            }
            local_a8 = pvVar6;
            local_98 = pvVar12;
          }
          else {
            lVar1 = uVar13 + uVar10;
            lVar1 = lVar1 + (ulong)*(uint *)((long)puVar14 + lVar1 + -0x14);
            uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
            if (uVar3 == 0) {
              pvVar12 = (void *)0x0;
              pvVar6 = (void *)0x0;
            }
            else {
              sVar18 = (ulong)uVar3 * 4;
              pvVar6 = (void *)FUN_004855e0(sVar18);
              pvVar12 = (void *)((long)pvVar6 + sVar18);
              memcpy(pvVar6,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
            }
            local_78 = pvVar6;
            local_68 = pvVar12;
            if (uVar4 < 9) goto LAB_004366e4;
LAB_00436698:
            uVar10 = (ulong)*(ushort *)((long)puVar14 + lVar15 + -0xc);
            if (uVar10 == 0) goto LAB_004366e4;
            lVar1 = uVar13 + uVar10;
            lVar1 = lVar1 + (ulong)*(uint *)((long)puVar14 + lVar1 + -0x14);
            uVar3 = *(uint *)((long)puVar14 + lVar1 + -0x14);
            local_70 = local_68;
            if (uVar3 == 0) {
              pvVar12 = (void *)0x0;
              pvVar6 = (void *)0x0;
            }
            else {
              sVar18 = (ulong)uVar3 * 4;
              pvVar6 = (void *)FUN_004855e0(sVar18);
              pvVar12 = (void *)((long)pvVar6 + sVar18);
              memcpy(pvVar6,(void *)((long)puVar14 + lVar1 + -0x10),sVar18);
            }
            local_90 = pvVar6;
            local_80 = pvVar12;
            if (0x14 < uVar4) goto LAB_00436714;
LAB_0043675c:
            local_a8 = (void *)0x0;
            local_98 = (void *)0x0;
            local_88 = local_80;
          }
          local_a0 = local_98;
          FUN_0042f974(param_3,&local_78,&local_90,&local_a8,0,0,local_b0,lVar16,0);
          if (local_a8 != (void *)0x0) {
            local_a0 = local_a8;
            free(local_a8);
          }
          if (local_90 != (void *)0x0) {
            local_88 = local_90;
            free(local_90);
          }
          if (local_78 != (void *)0x0) {
            local_70 = local_78;
            free(local_78);
          }
        }
      }
      else {
        uVar3 = *(uint *)((long)puVar14 + uVar13 + uVar10 + -0x14);
        uVar10 = (ulong)uVar3;
        if (-1 < (int)uVar3) goto LAB_00436460;
LAB_004363f4:
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        pcVar8 = "Missing registration for opcode_index %d\n";
LAB_00436400:
        FUN_0044194c(uVar5,pcVar8);
        uVar5 = 1;
      }
      uVar19 = uVar19 + 1;
      puVar14 = puVar14 + 1;
    } while (uVar19 < *param_2);
  }
  return uVar5;
}

