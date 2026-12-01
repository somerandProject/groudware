// rea decompile_all
// name: FUN_003a72d4
// address: 0x3a72d4
// body: available
// range: 0x3a72d4-0x3a7f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a7f10 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003a72d4(long param_1,long *param_2)

{
  long *plVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  ulong uVar19;
  int *piVar20;
  int *piVar21;
  size_t sVar22;
  int *piVar23;
  uint *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *local_88;
  int *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  
  lVar16 = *(long *)(param_1 + 0x18);
  piVar18 = (int *)param_2[4];
  local_78 = (void *)*param_2;
  lVar17 = *(long *)(**(long **)(lVar16 + 0x208) + (long)*piVar18 * 8);
  lVar15 = *(long *)(**(long **)(lVar16 + 0x208) + (long)piVar18[1] * 8);
  plVar1 = (long *)(lVar17 + 0x108);
  if (*(char *)((long)piVar18 + 9) != '\0') {
    iVar7 = FUN_003a6e14(param_1,lVar16,&local_78,lVar17,plVar1,lVar16 != lVar17);
    if (iVar7 != 0) {
      return iVar7;
    }
    if ((lVar16 != lVar17) && (iVar7 = FUN_004307b4(lVar17), iVar7 != 0)) {
      return iVar7;
    }
  }
  iVar7 = FUN_003a8180(param_1,lVar16,&local_78,lVar17,plVar1);
  if (iVar7 != 0) {
    return iVar7;
  }
  piVar21 = (int *)*param_2;
  piVar23 = (int *)param_2[1];
  local_88 = piVar23;
  local_80 = piVar21;
  if (*(char *)(param_2[4] + 9) != '\0') {
    iVar7 = *piVar21;
    if (iVar7 != *piVar23) {
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
                 0x3e,"src_tensor_indices.size()","dst_tensor_indices.size()",(long)iVar7);
      return 1;
    }
    lVar12 = *(long *)(param_1 + 0x18);
    if (iVar7 != 0) {
      if (lVar12 == lVar16) {
        uVar19 = 0;
        do {
          uVar4 = piVar23[uVar19 + 1];
          if (uVar4 != 0xffffffff) {
            uVar5 = piVar21[uVar19 + 1];
            if (((int)uVar5 < 0) || (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar5)) {
              puVar25 = (undefined4 *)0x0;
              if (-1 < (int)uVar4) goto LAB_003a7584;
LAB_003a7508:
              puVar26 = (undefined4 *)0x0;
            }
            else {
              puVar25 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar5 * 0x70);
              if ((int)uVar4 < 0) goto LAB_003a7508;
LAB_003a7584:
              if (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar4) goto LAB_003a7508;
              puVar26 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar4 * 0x70);
            }
            pcVar14 = *(code **)(param_1 + 0x20);
            uVar8 = FUN_004432c0(*(undefined8 *)(puVar25 + 4));
            iVar7 = (*pcVar14)(param_1,puVar26,uVar8);
            if (iVar7 != 0) {
              return iVar7;
            }
            *puVar26 = *puVar25;
            iVar7 = *piVar21;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)(long)iVar7);
      }
      else {
        uVar19 = 0;
        do {
          uVar4 = piVar23[uVar19 + 1];
          if (uVar4 != 0xffffffff) {
            uVar5 = piVar21[uVar19 + 1];
            if (((int)uVar5 < 0) || (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar5)) {
              puVar25 = (undefined4 *)0x0;
              if (-1 < (int)uVar4) goto LAB_003a743c;
LAB_003a7458:
              puVar26 = (undefined4 *)0x0;
            }
            else {
              puVar25 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar5 * 0x70);
              if ((int)uVar4 < 0) goto LAB_003a7458;
LAB_003a743c:
              if (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar4) goto LAB_003a7458;
              puVar26 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar4 * 0x70);
            }
            piVar20 = *(int **)(puVar25 + 4);
            iVar7 = *piVar20;
            local_78 = (void *)0x0;
            local_70 = (void *)0x0;
            local_68 = (void *)0x0;
            if (iVar7 != 0) {
              if (iVar7 < 0) {
LAB_003a7f0c:
                local_68 = (void *)0x0;
                local_70 = (void *)0x0;
                local_78 = (void *)0x0;
                    /* WARNING: Subroutine does not return */
                FUN_00488a90(&local_78);
              }
              sVar22 = (long)iVar7 << 2;
              local_78 = (void *)FUN_004855e0(sVar22);
              pvVar2 = (void *)((long)local_78 + (long)iVar7 * 4);
              local_70 = local_78;
              local_68 = pvVar2;
              memcpy(local_78,piVar20 + 1,sVar22);
              local_70 = pvVar2;
            }
            FUN_00431058(lVar16,piVar23[uVar19 + 1],&local_78);
            if (local_78 != (void *)0x0) {
              local_70 = local_78;
              free(local_78);
            }
            *puVar26 = *puVar25;
            iVar7 = *piVar21;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)(long)iVar7);
      }
    }
    if ((lVar12 != lVar16) && (iVar7 = FUN_004307b4(lVar16), iVar7 != 0)) {
      return iVar7;
    }
  }
  iVar7 = FUN_003a8654(param_1,lVar16,&local_80,lVar16,&local_88);
  if (iVar7 != 0) {
    return 1;
  }
LAB_003a764c:
  uVar19 = FUN_003a7088(param_1,lVar17,(char)piVar18[2]);
  if ((uVar19 & 1) == 0) {
    if ((*(char *)((long)piVar18 + 10) == '\0') ||
       (lVar16 = *(long *)(lVar15 + 0x108), *(long *)(lVar15 + 0x110) == lVar16)) {
      return 0;
    }
    uVar19 = 0;
    do {
      lVar17 = uVar19 * 4;
      uVar19 = uVar19 + 1;
      *(undefined8 *)(*(long *)(lVar15 + 0x38) + (ulong)*(uint *)(lVar16 + lVar17) * 0x70 + 8) = 0;
      lVar16 = *(long *)(lVar15 + 0x108);
    } while (uVar19 < (ulong)(*(long *)(lVar15 + 0x110) - lVar16 >> 2));
    return 0;
  }
  if (*(char *)((long)piVar18 + 10) == '\0') {
    local_78 = (void *)param_2[1];
    if (*(char *)(param_2[4] + 9) != '\0') {
      lVar12 = *(long *)(param_1 + 0x18);
      iVar7 = FUN_003a6e14(param_1,lVar16,&local_78,lVar15,lVar15 + 0x108,lVar12 != lVar15);
      if (iVar7 != 0) {
        return iVar7;
      }
      if ((lVar12 != lVar15) && (iVar7 = FUN_004307b4(lVar15), iVar7 != 0)) {
        return iVar7;
      }
    }
    iVar7 = FUN_003a8180(param_1,lVar16,&local_78,lVar15,lVar15 + 0x108);
    if (iVar7 != 0) {
      return iVar7;
    }
    goto LAB_003a7898;
  }
  if (*(char *)(param_2[4] + 9) != '\x01') {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
               0x93,"op_data->body_has_dynamic_output_tensors",&DAT_0012e99f,
               *(char *)(param_2[4] + 9),1);
    return 1;
  }
  if (*(long *)(param_1 + 0x18) != lVar16) {
    pcVar14 = *(code **)(param_1 + 0x28);
    pcVar9 = "src_subgraph";
    pcVar10 = "this_subgraph";
    uVar8 = 0x95;
    goto LAB_003a7f04;
  }
  piVar21 = (int *)param_2[1];
  iVar7 = *piVar21;
  lVar12 = (long)iVar7;
  if (*(long *)(lVar15 + 0x110) - (long)*(uint **)(lVar15 + 0x108) >> 2 == lVar12) {
    if (iVar7 != 0) {
      uVar19 = 0;
      bVar6 = 0;
      uVar4 = **(uint **)(lVar15 + 0x108);
      do {
        if (uVar4 != 0xffffffff) {
          uVar5 = piVar21[uVar19 + 1];
          if (((int)uVar5 < 0) || (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar5)) {
            puVar25 = (undefined4 *)0x0;
            if (-1 < (int)uVar4) goto LAB_003a7704;
LAB_003a7730:
            puVar26 = (undefined4 *)0x0;
            iVar7 = FUN_004431d4(*(undefined8 *)(puVar25 + 4),_DAT_00000010);
          }
          else {
            puVar25 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar5 * 0x70);
            if ((int)uVar4 < 0) goto LAB_003a7730;
LAB_003a7704:
            if (*(ulong *)(lVar15 + 0x28) <= (ulong)uVar4) goto LAB_003a7730;
            puVar26 = (undefined4 *)(*(long *)(lVar15 + 0x38) + (ulong)uVar4 * 0x70);
            iVar7 = FUN_004431d4(*(undefined8 *)(puVar25 + 4),*(undefined8 *)(puVar26 + 4));
          }
          if (iVar7 == 0) {
            free(*(void **)(puVar26 + 4));
            uVar8 = FUN_004432c0(*(undefined8 *)(puVar25 + 4));
            bVar6 = 1;
            *(undefined8 *)(puVar26 + 4) = uVar8;
          }
          uVar3 = *puVar25;
          *(undefined8 *)(puVar26 + 10) = 0;
          *(undefined8 *)(puVar26 + 2) = 0;
          *puVar26 = uVar3;
          iVar7 = *piVar21;
        }
        uVar19 = uVar19 + 1;
        if ((ulong)(long)iVar7 <= uVar19) goto code_r0x003a777c;
        uVar4 = *(uint *)(*(long *)(lVar15 + 0x108) + uVar19 * 4);
      } while( true );
    }
    goto LAB_003a7898;
  }
  pcVar14 = *(code **)(param_1 + 0x28);
  uVar8 = 0x98;
  goto LAB_003a7f00;
code_r0x003a777c:
  if ((lVar16 != lVar15) && (!(bool)(bVar6 ^ 1))) {
    iVar7 = FUN_004307b4(lVar15);
    if (iVar7 != 0) {
      return iVar7;
    }
    iVar7 = *piVar21;
  }
  if (iVar7 != 0) {
    uVar19 = 0;
    do {
      uVar4 = *(uint *)(*(long *)(lVar15 + 0x108) + uVar19 * 4);
      if (uVar4 != 0xffffffff) {
        uVar5 = piVar21[uVar19 + 1];
        if (((int)uVar5 < 0) || (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar5)) {
          lVar12 = 0;
          if (-1 < (int)uVar4) goto LAB_003a7810;
LAB_003a77ac:
          lVar13 = 0;
        }
        else {
          lVar12 = *(long *)(lVar16 + 0x38) + (ulong)uVar5 * 0x70;
          if ((int)uVar4 < 0) goto LAB_003a77ac;
LAB_003a7810:
          if (*(ulong *)(lVar15 + 0x28) <= (ulong)uVar4) goto LAB_003a77ac;
          lVar13 = *(long *)(lVar15 + 0x38) + (ulong)uVar4 * 0x70;
        }
        *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)(lVar12 + 0x28);
        *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + 8);
        iVar7 = *piVar21;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < (ulong)(long)iVar7);
  }
LAB_003a7898:
  iVar7 = FUN_00431bf4(lVar15);
  if (iVar7 != 0) {
    return iVar7;
  }
  piVar23 = *(int **)(lVar15 + 0x128);
  for (piVar21 = *(int **)(lVar15 + 0x120); piVar21 != piVar23; piVar21 = piVar21 + 1) {
    lVar12 = (long)*piVar21;
    lVar13 = *(long *)(lVar15 + 8);
    pcVar9 = (char *)(lVar13 + lVar12 * 0x70 + 0x4c);
    if (*pcVar9 != '\0') {
      lVar11 = *(long *)(lVar13 + lVar12 * 0x70 + 0x40);
      if (lVar11 == 0) {
        pcVar14 = *(code **)(lVar15 + 0x50);
        uVar8 = 0x11b;
        pcVar9 = "t->delegate != nullptr";
      }
      else if (*(int *)(lVar13 + lVar12 * 0x70 + 0x48) == -1) {
        pcVar14 = *(code **)(lVar15 + 0x50);
        uVar8 = 0x11c;
        pcVar9 = "t->buffer_handle != kTfLiteNullBufferHandle";
      }
      else {
        pcVar14 = *(code **)(lVar11 + 0x10);
        if (pcVar14 != (code *)0x0) {
          iVar7 = (*pcVar14)(lVar15 + 0x28);
          if (iVar7 == 0) {
            *pcVar9 = '\0';
          }
          goto LAB_003a7ab0;
        }
        pcVar14 = *(code **)(lVar15 + 0x50);
        uVar8 = 0x11d;
        pcVar9 = "t->delegate->CopyFromBufferHandle != nullptr";
      }
      (*pcVar14)(lVar15 + 0x28,"%s:%d %s was not true.",
                 "./third_party/tensorflow/lite/core/subgraph.h",uVar8,pcVar9);
    }
LAB_003a7ab0:
  }
  if (*(char *)(param_2[4] + 9) != '\0') {
    lVar12 = *(long *)(lVar15 + 0x120);
    lVar13 = *(long *)(lVar15 + 0x128);
    puVar24 = *(uint **)(lVar17 + 0x108);
    lVar11 = lVar13 - lVar12 >> 2;
    if (lVar11 != *(long *)(lVar17 + 0x110) - (long)puVar24 >> 2) {
      pcVar14 = *(code **)(param_1 + 0x28);
      pcVar9 = "src_tensor_indices.size()";
      pcVar10 = "dst_tensor_indices.size()";
      uVar8 = 0x3e;
      lVar16 = lVar11;
      goto LAB_003a7f04;
    }
    lVar11 = *(long *)(param_1 + 0x18);
    if (lVar13 != lVar12) {
      if (lVar11 == lVar17) {
        uVar19 = 0;
        uVar4 = *puVar24;
        do {
          if (uVar4 != 0xffffffff) {
            uVar5 = *(uint *)(lVar12 + uVar19 * 4);
            if (((int)uVar5 < 0) || (*(ulong *)(lVar15 + 0x28) <= (ulong)uVar5)) {
              puVar25 = (undefined4 *)0x0;
              if (-1 < (int)uVar4) goto LAB_003a7c74;
LAB_003a7c90:
              puVar26 = (undefined4 *)0x0;
            }
            else {
              puVar25 = (undefined4 *)(*(long *)(lVar15 + 0x38) + (ulong)uVar5 * 0x70);
              if ((int)uVar4 < 0) goto LAB_003a7c90;
LAB_003a7c74:
              if (*(ulong *)(lVar17 + 0x28) <= (ulong)uVar4) goto LAB_003a7c90;
              puVar26 = (undefined4 *)(*(long *)(lVar17 + 0x38) + (ulong)uVar4 * 0x70);
            }
            pcVar14 = *(code **)(param_1 + 0x20);
            uVar8 = FUN_004432c0(*(undefined8 *)(puVar25 + 4));
            iVar7 = (*pcVar14)(param_1,puVar26,uVar8);
            if (iVar7 != 0) {
              return iVar7;
            }
            *puVar26 = *puVar25;
            lVar12 = *(long *)(lVar15 + 0x120);
            lVar13 = *(long *)(lVar15 + 0x128);
          }
          uVar19 = uVar19 + 1;
          if ((ulong)(lVar13 - lVar12 >> 2) <= uVar19) goto LAB_003a7a00;
          uVar4 = *(uint *)(*plVar1 + uVar19 * 4);
        } while( true );
      }
      uVar19 = 0;
      uVar4 = *puVar24;
      do {
        if (uVar4 != 0xffffffff) {
          uVar5 = *(uint *)(lVar12 + uVar19 * 4);
          if (((int)uVar5 < 0) || (*(ulong *)(lVar15 + 0x28) <= (ulong)uVar5)) {
            puVar25 = (undefined4 *)0x0;
            if (-1 < (int)uVar4) goto LAB_003a7964;
LAB_003a7980:
            puVar26 = (undefined4 *)0x0;
          }
          else {
            puVar25 = (undefined4 *)(*(long *)(lVar15 + 0x38) + (ulong)uVar5 * 0x70);
            if ((int)uVar4 < 0) goto LAB_003a7980;
LAB_003a7964:
            if (*(ulong *)(lVar17 + 0x28) <= (ulong)uVar4) goto LAB_003a7980;
            puVar26 = (undefined4 *)(*(long *)(lVar17 + 0x38) + (ulong)uVar4 * 0x70);
          }
          piVar21 = *(int **)(puVar25 + 4);
          iVar7 = *piVar21;
          local_78 = (void *)0x0;
          local_70 = (void *)0x0;
          local_68 = (void *)0x0;
          if (iVar7 != 0) {
            if (iVar7 < 0) goto LAB_003a7f0c;
            sVar22 = (long)iVar7 << 2;
            local_78 = (void *)FUN_004855e0(sVar22);
            pvVar2 = (void *)((long)local_78 + (long)iVar7 * 4);
            local_70 = local_78;
            local_68 = pvVar2;
            memcpy(local_78,piVar21 + 1,sVar22);
            local_70 = pvVar2;
          }
          FUN_00431058(lVar17,puVar24[uVar19],&local_78);
          if (local_78 != (void *)0x0) {
            local_70 = local_78;
            free(local_78);
          }
          *puVar26 = *puVar25;
          lVar12 = *(long *)(lVar15 + 0x120);
          lVar13 = *(long *)(lVar15 + 0x128);
        }
        uVar19 = uVar19 + 1;
        if ((ulong)(lVar13 - lVar12 >> 2) <= uVar19) break;
        puVar24 = (uint *)*plVar1;
        uVar4 = puVar24[uVar19];
      } while( true );
    }
LAB_003a7a00:
    if ((lVar11 != lVar17) && (iVar7 = FUN_004307b4(lVar17), iVar7 != 0)) {
      return iVar7;
    }
  }
  iVar7 = FUN_003a8318(param_1,lVar15,lVar15 + 0x120,lVar17,plVar1);
  if (iVar7 != 0) {
    return 1;
  }
  piVar21 = (int *)param_2[1];
  local_80 = piVar21;
  if (*(char *)(param_2[4] + 9) != '\0') {
    lVar13 = *(long *)(lVar15 + 0x120);
    lVar11 = *(long *)(lVar15 + 0x128);
    lVar12 = lVar11 - lVar13 >> 2;
    if (lVar12 != *piVar21) {
      pcVar14 = *(code **)(param_1 + 0x28);
      uVar8 = 0x3e;
LAB_003a7f00:
      pcVar10 = "dst_tensor_indices.size()";
      pcVar9 = "src_tensor_indices.size()";
      lVar16 = lVar12;
LAB_003a7f04:
      (*pcVar14)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
                 uVar8,pcVar9,pcVar10,lVar16);
      return 1;
    }
    lVar12 = *(long *)(param_1 + 0x18);
    if (lVar11 != lVar13) {
      if (lVar12 == lVar16) {
        uVar19 = 0;
        do {
          uVar4 = piVar21[uVar19 + 1];
          if (uVar4 != 0xffffffff) {
            uVar5 = *(uint *)(lVar13 + uVar19 * 4);
            if (((int)uVar5 < 0) || (*(ulong *)(lVar15 + 0x28) <= (ulong)uVar5)) {
              puVar25 = (undefined4 *)0x0;
              if (-1 < (int)uVar4) goto LAB_003a7d44;
LAB_003a7d60:
              puVar26 = (undefined4 *)0x0;
            }
            else {
              puVar25 = (undefined4 *)(*(long *)(lVar15 + 0x38) + (ulong)uVar5 * 0x70);
              if ((int)uVar4 < 0) goto LAB_003a7d60;
LAB_003a7d44:
              if (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar4) goto LAB_003a7d60;
              puVar26 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar4 * 0x70);
            }
            pcVar14 = *(code **)(param_1 + 0x20);
            uVar8 = FUN_004432c0(*(undefined8 *)(puVar25 + 4));
            iVar7 = (*pcVar14)(param_1,puVar26,uVar8);
            if (iVar7 != 0) {
              return iVar7;
            }
            *puVar26 = *puVar25;
            lVar13 = *(long *)(lVar15 + 0x120);
            lVar11 = *(long *)(lVar15 + 0x128);
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)(lVar11 - lVar13 >> 2));
      }
      else {
        uVar19 = 0;
        do {
          uVar4 = piVar21[uVar19 + 1];
          if (uVar4 != 0xffffffff) {
            uVar5 = *(uint *)(lVar13 + uVar19 * 4);
            if (((int)uVar5 < 0) || (*(ulong *)(lVar15 + 0x28) <= (ulong)uVar5)) {
              puVar25 = (undefined4 *)0x0;
              if (-1 < (int)uVar4) goto LAB_003a7bb0;
LAB_003a7bcc:
              puVar26 = (undefined4 *)0x0;
            }
            else {
              puVar25 = (undefined4 *)(*(long *)(lVar15 + 0x38) + (ulong)uVar5 * 0x70);
              if ((int)uVar4 < 0) goto LAB_003a7bcc;
LAB_003a7bb0:
              if (*(ulong *)(lVar16 + 0x28) <= (ulong)uVar4) goto LAB_003a7bcc;
              puVar26 = (undefined4 *)(*(long *)(lVar16 + 0x38) + (ulong)uVar4 * 0x70);
            }
            piVar23 = *(int **)(puVar25 + 4);
            iVar7 = *piVar23;
            local_78 = (void *)0x0;
            local_70 = (void *)0x0;
            local_68 = (void *)0x0;
            if (iVar7 != 0) {
              if (iVar7 < 0) goto LAB_003a7f0c;
              sVar22 = (long)iVar7 << 2;
              local_78 = (void *)FUN_004855e0(sVar22);
              pvVar2 = (void *)((long)local_78 + (long)iVar7 * 4);
              local_70 = local_78;
              local_68 = pvVar2;
              memcpy(local_78,piVar23 + 1,sVar22);
              local_70 = pvVar2;
            }
            FUN_00431058(lVar16,piVar21[uVar19 + 1],&local_78);
            if (local_78 != (void *)0x0) {
              local_70 = local_78;
              free(local_78);
            }
            *puVar26 = *puVar25;
            lVar13 = *(long *)(lVar15 + 0x120);
            lVar11 = *(long *)(lVar15 + 0x128);
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)(lVar11 - lVar13 >> 2));
      }
    }
    if ((lVar12 != lVar16) && (iVar7 = FUN_004307b4(lVar16), iVar7 != 0)) {
      return iVar7;
    }
  }
  iVar7 = FUN_003a84b4(param_1,lVar15,lVar15 + 0x120,lVar16,&local_80);
  if (iVar7 != 0) {
    return 1;
  }
  goto LAB_003a764c;
}

