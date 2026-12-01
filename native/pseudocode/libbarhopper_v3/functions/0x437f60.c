// rea decompile_all
// name: FUN_00437f60
// address: 0x437f60
// body: available
// range: 0x437f60-0x438517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00437f60(long param_1,uint *param_2,uint *param_3,undefined8 param_4)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  undefined *puVar10;
  ulong uVar11;
  long lVar12;
  uint uVar14;
  uint uVar13;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  size_t sVar20;
  undefined4 uVar21;
  void *pvVar22;
  void *local_a8;
  int *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_7c;
  void *local_78;
  void *pvStack_70;
  void *local_68;
  
  *(undefined4 *)(param_1 + 0x9c) = 0;
  if (*param_3 == 0) {
    uVar21 = 0;
  }
  else {
    uVar18 = 0;
    uVar21 = 0;
    lVar19 = (long)param_3 + 0x16;
    do {
      uVar17 = (ulong)*(uint *)(lVar19 + -0x12);
      lVar12 = lVar19 + uVar17;
      lVar15 = uVar17 - (long)*(int *)(lVar12 + -0x12);
      lVar9 = lVar19 + lVar15;
      uVar4 = *(ushort *)(lVar9 + -0x12);
      if ((uVar4 < 5) || (uVar11 = (ulong)*(ushort *)(lVar9 + -0xe), uVar11 == 0)) {
        local_78 = (void *)0x0;
        local_68 = (void *)0x0;
        if (6 < uVar4) goto LAB_00438068;
LAB_0043813c:
        pvVar8 = local_68;
        pvVar16 = local_78;
        pvStack_70 = local_68;
        iVar6 = FUN_0043d974(0,&local_7c,*(undefined8 *)(param_1 + 0x10));
        if (iVar6 == 0) goto LAB_00438090;
LAB_00438150:
        uVar21 = 1;
        uVar14 = 4;
        uVar13 = 4;
      }
      else {
        lVar9 = uVar17 + uVar11;
        lVar9 = lVar19 + lVar9 + (ulong)*(uint *)(lVar19 + lVar9 + -0x12);
        uVar13 = *(uint *)(lVar9 + -0x12);
        if (uVar13 == 0) {
          pvVar16 = (void *)0x0;
          pvVar8 = (void *)0x0;
        }
        else {
          sVar20 = (ulong)uVar13 * 4;
          pvVar8 = (void *)FUN_004855e0(sVar20);
          pvVar16 = (void *)((long)pvVar8 + sVar20);
          memcpy(pvVar8,(void *)(lVar9 + -0xe),sVar20);
        }
        local_78 = pvVar8;
        local_68 = pvVar16;
        if (uVar4 < 7) goto LAB_0043813c;
LAB_00438068:
        pvVar8 = local_68;
        pvVar16 = local_78;
        uVar11 = (ulong)*(ushort *)(lVar19 + lVar15 + -0xc);
        if (uVar11 == 0) goto LAB_0043813c;
        pvStack_70 = local_68;
        iVar6 = FUN_0043d974(*(undefined1 *)(lVar19 + uVar17 + uVar11 + -0x12),&local_7c,
                             *(undefined8 *)(param_1 + 0x10));
        if (iVar6 != 0) goto LAB_00438150;
LAB_00438090:
        if (local_7c == 1) {
          *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
        }
        lVar15 = uVar17 - (long)*(int *)(lVar12 + -0x12);
        lVar9 = lVar19 + lVar15;
        uVar4 = *(ushort *)(lVar9 + -0x12);
        if (uVar4 < 9) {
          local_a0 = (int *)0x0;
          iVar6 = 0;
LAB_004381a4:
          lVar9 = 0;
        }
        else {
          uVar11 = (ulong)*(ushort *)(lVar9 + -10);
          if (uVar11 == 0) {
LAB_0043816c:
            iVar6 = 0;
            local_a0 = (int *)0x0;
          }
          else {
            uVar13 = *(uint *)(lVar19 + uVar17 + uVar11 + -0x12);
            if (uVar13 == 0) goto LAB_0043816c;
            if (*param_2 <= uVar13) {
              FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                           "Tensor %d specifies out of range buffer %d (only %d buffers).\n",
                           uVar18 & 0xffffffff);
              uVar14 = 1;
              uVar13 = 1;
              goto joined_r0x004384e0;
            }
            piVar1 = (int *)((long)(param_2 + (ulong)uVar13 + 1) + (ulong)param_2[(ulong)uVar13 + 1]
                            );
            if ((*(ushort *)((long)piVar1 - (long)*piVar1) < 5) ||
               (uVar11 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[2], uVar11 == 0))
            goto LAB_0043816c;
            puVar2 = (uint *)((long)piVar1 + uVar11);
            local_a0 = (int *)((long)puVar2 + (ulong)*puVar2);
            iVar6 = *local_a0;
            if (iVar6 == 0) goto LAB_0043816c;
            local_a0 = local_a0 + 1;
          }
          if ((uVar4 < 0xd) || (uVar11 = (ulong)*(ushort *)(lVar19 + lVar15 + -6), uVar11 == 0))
          goto LAB_004381a4;
          lVar9 = uVar17 + uVar11;
          lVar9 = lVar19 + lVar9 + (ulong)*(uint *)(lVar19 + lVar9 + -0x12) + -0x12;
        }
        iVar7 = FUN_00436afc(param_1,lVar9,&local_90,&local_78);
        if (iVar7 != 0) {
          FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                       "Tensor %d has invalid quantization parameters.",uVar18 & 0xffffffff);
          uVar21 = 1;
        }
        lVar9 = (long)*(int *)(lVar12 + -0x12);
        lVar15 = uVar17 - lVar9;
        uVar4 = *(ushort *)(lVar19 + lVar15 + -0x12);
        if (uVar4 < 0x13) {
          pvVar22 = (void *)0x0;
          if (uVar4 < 0xf) {
            bVar5 = false;
            local_a8 = (void *)0x0;
          }
          else {
            local_a8 = (void *)0x0;
            uVar11 = (ulong)*(ushort *)(lVar19 + lVar15 + -4);
            if (uVar11 != 0) goto LAB_00438298;
            bVar5 = false;
          }
        }
        else {
          if ((ulong)*(ushort *)(lVar19 + lVar15) != 0) {
            lVar3 = uVar17 + *(ushort *)(lVar19 + lVar15);
            lVar3 = lVar19 + lVar3 + (ulong)*(uint *)(lVar19 + lVar3 + -0x12);
            uVar13 = *(uint *)(lVar3 + -0x12);
            if (uVar13 != 0) {
              sVar20 = (ulong)uVar13 * 4;
              local_a8 = (void *)FUN_004855e0(sVar20);
              pvVar22 = (void *)(sVar20 + (long)local_a8);
              memcpy(local_a8,(void *)(lVar3 + -0xe),sVar20);
              uVar11 = (ulong)*(ushort *)(lVar19 + lVar15 + -4);
              if (uVar11 != 0) goto LAB_00438298;
              bVar5 = false;
              goto LAB_004382ac;
            }
          }
          pvVar22 = (void *)0x0;
          local_a8 = (void *)0x0;
          uVar11 = (ulong)*(ushort *)(lVar19 + lVar15 + -4);
          bVar5 = false;
          if (uVar11 != 0) {
LAB_00438298:
            bVar5 = *(char *)(lVar19 + uVar17 + uVar11 + -0x12) != '\0';
          }
        }
LAB_004382ac:
        if (local_a0 == (int *)0x0) {
          if ((uVar4 < 0xb) || (uVar11 = (ulong)*(ushort *)(lVar19 + lVar15 + -8), uVar11 == 0)) {
            puVar10 = PTR_DAT_004a0c68;
          }
          else {
            lVar12 = uVar17 + uVar11;
            puVar10 = (undefined *)
                      (lVar19 + lVar12 + (ulong)*(uint *)(lVar19 + lVar12 + -0x12) + -0xe);
          }
          if (local_a8 == pvVar22) {
            lVar12 = 0;
            pvVar22 = (void *)0x0;
          }
          else {
            lVar12 = (long)pvVar22 - (long)local_a8 >> 2;
            pvVar22 = local_a8;
          }
          iVar6 = FUN_004328f8(param_4,uVar18 & 0xffffffff,local_7c,puVar10,
                               (long)pvVar8 - (long)pvVar16 >> 2,pvVar16,local_90,uStack_88,bVar5,
                               lVar12,pvVar22);
        }
        else {
          if (bVar5) {
            FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                         "Tensor %d is a variable tensor with buffer. It\'s not supported now.\n",
                         uVar18 & 0xffffffff);
            lVar9 = (long)*(int *)(lVar12 + -0x12);
            uVar21 = 1;
          }
          lVar9 = lVar19 + (uVar17 - lVar9);
          if ((*(ushort *)(lVar9 + -0x12) < 0x11) ||
             (uVar11 = (ulong)*(ushort *)(lVar9 + -2), uVar11 == 0)) {
            lVar9 = 0;
          }
          else {
            lVar9 = uVar17 + uVar11;
            lVar9 = lVar19 + lVar9 + (ulong)*(uint *)(lVar19 + lVar9 + -0x12) + -0x12;
          }
          local_98 = 0;
          iVar7 = FUN_00436d9c(param_1,lVar9,&local_98);
          if (iVar7 != 0) {
            FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                         "Tensor %d has invalid sparsity parameters.",uVar18 & 0xffffffff);
            uVar21 = 1;
          }
          lVar12 = lVar19 + (uVar17 - (long)*(int *)(lVar12 + -0x12));
          if ((*(ushort *)(lVar12 + -0x12) < 0xb) ||
             (uVar11 = (ulong)*(ushort *)(lVar12 + -8), uVar11 == 0)) {
            puVar10 = PTR_DAT_004a0c68;
          }
          else {
            lVar12 = uVar17 + uVar11;
            puVar10 = (undefined *)
                      (lVar19 + lVar12 + (ulong)*(uint *)(lVar19 + lVar12 + -0x12) + -0xe);
          }
          iVar6 = FUN_00432538(param_4,uVar18 & 0xffffffff,local_7c,puVar10,
                               (long)pvVar8 - (long)pvVar16 >> 2,pvVar16,local_90,uStack_88,local_a0
                               ,iVar6,*(undefined8 *)(param_1 + 0x90),local_98);
        }
        if (iVar6 != 0) {
          FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                       "Tensor %d is invalidly specified in schema.\n",uVar18 & 0xffffffff);
          uVar21 = 1;
        }
        if (local_a8 != (void *)0x0) {
          free(local_a8);
        }
        uVar14 = 0;
        uVar13 = 0;
      }
joined_r0x004384e0:
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
        uVar13 = uVar14;
      }
      if ((uVar13 | 4) != 4) {
        return 1;
      }
      uVar18 = uVar18 + 1;
      lVar19 = lVar19 + 4;
    } while (uVar18 < *param_3);
  }
  return uVar21;
}

