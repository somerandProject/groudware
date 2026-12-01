// rea decompile_all
// name: FUN_001c30b4
// address: 0x1c30b4
// body: available
// range: 0x1c30b4-0x1c3a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c3a30 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c3764) */
/* WARNING: Removing unreachable block (ram,0x001c3a2c) */

bool FUN_001c30b4(undefined1 param_1 [16],ulong param_2,char *param_3,long *param_4)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 *local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [12];
  char local_1a4;
  undefined1 auStack_1a0 [12];
  char local_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [32];
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  char local_110;
  undefined7 uStack_10f;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  
  iVar6 = 0;
  while( true ) {
    piVar1 = (int *)(param_3 + 8);
    if (*param_3 != '\0') {
      piVar1 = (int *)(param_3 + 4);
    }
    if (*piVar1 <= iVar6) break;
    puVar7 = (undefined4 *)FUN_001c3a34(param_3,iVar6);
    uVar5 = *puVar7;
    for (lVar16 = 1; lVar9 = *(long *)(puVar7 + 2),
        lVar16 + 9U <= (ulong)(*(long *)(puVar7 + 4) - lVar9 >> 2); lVar16 = lVar16 + 2) {
      uVar8 = FUN_001c3d70(lVar9 + lVar16 * 4);
      uVar17 = param_2;
      if ((uVar8 & 1) != 0) {
        lVar11 = lVar16 * 4 + 0x10;
        iVar13 = *(int *)(lVar9 + lVar11);
        iVar3 = *(int *)(*(long *)(puVar7 + 8) + lVar11);
        FUN_001c54c8(&local_d8,9);
        iVar13 = (int)(float)(iVar13 / 2 + iVar3);
        uVar8 = FUN_001c3e00(param_3,iVar13,uVar5,0,1,&local_d8);
        uVar17 = param_2;
        if ((uVar8 & 1) != 0) {
          FUN_001c51fc(local_d8);
          uVar17 = param_2;
          FUN_001c54c8(&local_110,9);
          uVar8 = FUN_001c3e00(param_3,iVar13,(int)(float)param_2,1,0,&local_110);
          if ((uVar8 & 1) != 0) {
            fVar18 = (float)FUN_001c51fc(CONCAT71(uStack_10f,local_110));
            iVar13 = (int)((param_4[1] - *param_4) / 0x70);
            fVar21 = (float)uVar17;
            do {
              iVar13 = iVar13 + -1;
              if (iVar13 < 0) {
                FUN_001c3080(auStack_180);
                local_150 = fVar18;
                local_14c = fVar21;
                local_148 = FUN_001c3f28(&local_110);
                local_144 = FUN_001c3f28(&local_d8);
                local_140 = 0x3f800000;
                FUN_001c3f54(param_4,auStack_180);
                FUN_001c173c(auStack_180);
                goto LAB_001c32a4;
              }
              lVar9 = FUN_001c520c();
              fVar19 = *(float *)(lVar9 + 0x38) * 0.5;
              uVar17 = (ulong)(uint)fVar19;
            } while ((fVar19 < ABS(*(float *)(lVar9 + 0x30) - fVar18)) ||
                    (fVar19 = *(float *)(lVar9 + 0x3c) * 0.5, uVar17 = (ulong)(uint)fVar19,
                    fVar19 < ABS(*(float *)(lVar9 + 0x34) - fVar21)));
            lVar9 = FUN_001c520c();
            *(float *)(lVar9 + 0x40) = *(float *)(lVar9 + 0x40) + 1.0;
          }
LAB_001c32a4:
          FUN_001c3f68(&local_110);
        }
        FUN_001c3f68(&local_d8);
      }
      param_2 = uVar17;
    }
    iVar6 = iVar6 + 1;
  }
  lVar16 = *param_4;
  lVar9 = param_4[1];
  if (lVar16 == lVar9) {
    bVar4 = false;
  }
  else {
    for (uVar17 = 0; uVar17 < (ulong)((lVar9 - lVar16) / 0x70); uVar17 = uVar17 + 1) {
      plVar12 = (long *)(lVar16 + uVar17 * 0x70);
      pfVar15 = (float *)(plVar12 + 8);
      pfVar14 = (float *)((long)plVar12 + 0x3c);
      fVar18 = *pfVar14 * 0.25;
      if (fVar18 <= 2.0) {
        fVar18 = 2.0;
      }
      if ((*pfVar15 <= fVar18) ||
         ((uVar8 = FUN_001c3a88(param_3,0,plVar12), (uVar8 & 1) == 0 &&
          (uVar8 = FUN_001c3a88(param_3,1,plVar12), (uVar8 & 1) == 0)))) {
LAB_001c394c:
        *pfVar15 = 0.0;
      }
      else {
        piVar1 = (int *)(lVar16 + uVar17 * 0x70 + 0x44);
        uVar5 = FUN_001c3054(piVar1);
        FUN_001c450c(param_3,*plVar12,*plVar12 + 8,uVar5);
        FUN_001c5184();
        FUN_001c5168();
        FUN_001c51b8();
        uVar8 = FUN_001c51a0();
        if ((uVar8 & 1) == 0) goto LAB_001c394c;
        if (local_110 != '\0') {
          lVar9 = *plVar12;
          uVar10 = *(undefined8 *)(lVar9 + 8);
          *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(lVar9 + 0x18);
          *(undefined8 *)(lVar9 + 0x18) = uVar10;
          FUN_001c450c(param_3,*plVar12,*plVar12 + 8,uVar5);
          FUN_001c5184();
          FUN_001c5168();
          FUN_001c51b8();
          uVar8 = FUN_001c51a0();
          if (((uVar8 & 1) == 0) || (local_110 != '\0')) goto LAB_001c394c;
        }
        FUN_001c45e0(*plVar12,*plVar12 + (long)(int)local_d8 * 8,
                     *(undefined8 *)(lVar16 + uVar17 * 0x70 + 8));
        FUN_001c4610(auStack_180,auStack_180 + (long)(int)local_d8 * 4,auStack_170);
        uVar8 = FUN_001c57e8(auStack_180,*piVar1 == 5,plVar12);
        if ((uVar8 & 1) == 0) goto LAB_001c394c;
        if ((*(int *)(lVar16 + uVar17 * 0x70 + 0x48) == 0) &&
           (*(int *)(lVar16 + uVar17 * 0x70 + 0x4c) == 0)) {
          fVar18 = *pfVar14 * 0.5;
          if (fVar18 <= 5.0) {
            fVar18 = 5.0;
          }
          if (*pfVar15 <= fVar18) goto LAB_001c394c;
          FUN_001c1650(lVar16 + uVar17 * 0x70 + 0x18,plVar12);
        }
        iVar13 = FUN_001c3020(piVar1);
        iVar6 = 9;
        if (*piVar1 != 5) {
          iVar6 = 0xd;
        }
        fVar18 = (float)FUN_001c4630(*plVar12,*plVar12 + 8);
        if ((fVar18 < (float)(iVar6 << 1)) ||
           (fVar18 = (float)FUN_001c4630(*plVar12 + 8,*plVar12 + 0x10), fVar18 < (float)(iVar6 << 1)
           )) goto LAB_001c394c;
        fVar19 = (float)iVar13;
        fVar18 = fVar19 * 0.5 - (float)*piVar1;
        fVar21 = fVar19 * 0.5 + (float)*piVar1;
        FUN_001c8fec(auStack_180);
        uVar8 = FUN_001c9018(fVar18,fVar18,fVar21,fVar18,fVar21,fVar21,fVar18,fVar21,auStack_180);
        if ((uVar8 & 1) == 0) {
LAB_001c3944:
          FUN_001ab8ec(auStack_180);
          goto LAB_001c394c;
        }
        iVar6 = FUN_001c3020(piVar1);
        fVar21 = (float)iVar6;
        fVar22 = fVar21 * 0.5;
        fVar18 = (fVar22 - (float)*piVar1) + 1.0;
        local_c0 = fVar22 + (float)*piVar1 + -1.0;
        local_d8 = (undefined8 *)CONCAT44(fVar18,fVar22);
        local_d0 = (undefined8 *)CONCAT44(local_c0,fVar22);
        local_c8 = (undefined8 *)CONCAT44(fVar22,fVar18);
        local_bc = fVar22;
        FUN_001b1468(&local_110,&local_d8,8);
        uVar8 = FUN_001c93d8(auStack_180,&local_110);
        if ((uVar8 & 1) != 0) {
          lVar9 = CONCAT71(uStack_10f,local_110);
          FUN_001c8c68(*(undefined4 *)(lVar9 + 0x10),*(undefined4 *)(lVar9 + 0x14),
                       *(undefined4 *)(lVar9 + 0x18),*(undefined4 *)(lVar9 + 0x1c),auStack_1a0);
          puVar7 = (undefined4 *)CONCAT71(uStack_10f,local_110);
          FUN_001c8c68(*puVar7,puVar7[1],puVar7[2],puVar7[3],auStack_1b0);
          if ((local_194 != '\0') && (local_1a4 != '\0')) {
            fVar20 = *(float *)(lVar16 + uVar17 * 0x70 + 0x38);
            fVar18 = *pfVar14;
            iVar6 = *(int *)(param_3 + 8);
            iVar3 = *(int *)(param_3 + 4);
            if (*param_3 != '\0') {
              iVar6 = *(int *)(param_3 + 4);
              iVar3 = *(int *)(param_3 + 8);
            }
            __src = (undefined8 *)FUN_004855e0(0x40);
            local_c8 = __src + 8;
            for (lVar9 = 0; lVar9 != 0x40; lVar9 = lVar9 + 0x10) {
              *(undefined8 *)((long)__src + lVar9) = 0;
              ((undefined8 *)((long)__src + lVar9))[1] = 0;
            }
            if (iVar6 <= iVar3) {
              iVar6 = iVar3;
            }
            fVar18 = ((fVar18 + fVar20) * 0.5 * fVar21 * 0.5) / (float)iVar6;
            local_d0 = __src + 8;
            lVar9 = lVar16 + uVar17 * 0x70 + 0x30;
            local_d8 = __src;
            FUN_001c4960(fVar18,auStack_1c0,lVar9,auStack_1a0);
            FUN_001c49c4(param_3,auStack_1c0,piVar1,__src,__src + 1,__src + 2,__src + 3);
            *(float *)((long)__src + 0xc) = fVar22;
            *(float *)((long)__src + 0x1c) = fVar22;
            FUN_001c4960(fVar18,auStack_1d0,lVar9,auStack_1b0);
            FUN_001c49c4(param_3,auStack_1d0,piVar1,__src + 4,(undefined4 *)((long)__src + 0x2c),
                         __src + 6,(undefined4 *)((long)__src + 0x3c));
            *(float *)(__src + 5) = fVar22;
            *(float *)(__src + 7) = fVar22;
            lVar9 = *plVar12;
            local_1e8 = (undefined8 *)0x0;
            local_1e0 = (undefined8 *)0x0;
            local_1d8 = (undefined8 *)0x0;
            __dest = (undefined8 *)FUN_004855e0(0x40);
            local_1e8 = __dest;
            local_1d8 = __dest + 8;
            memcpy(__dest,__src,0x40);
            local_1e0 = __dest + 8;
            fVar18 = (float)FUN_001c4630(lVar9,__dest);
            fVar22 = (float)FUN_001c4630(lVar9,local_1e8 + 2);
            if (fVar22 < fVar18) {
              uStack_188 = local_1e8[1];
              local_190 = *local_1e8;
              local_1e8[1] = local_1e8[3];
              *local_1e8 = local_1e8[2];
              local_1e8[3] = uStack_188;
              local_1e8[2] = local_190;
            }
            fVar18 = (float)FUN_001c4630(lVar9,local_1e8 + 4);
            fVar22 = (float)FUN_001c4630(lVar9,local_1e8 + 6);
            if (fVar22 < fVar18) {
              uStack_188 = local_1e8[5];
              local_190 = local_1e8[4];
              local_1e8[5] = local_1e8[7];
              local_1e8[4] = local_1e8[6];
              local_1e8[7] = uStack_188;
              local_1e8[6] = local_190;
            }
            fVar18 = *(float *)(local_1e8 + 1);
            fVar22 = *(float *)(local_1e8 + 3);
            if (fVar22 < fVar18) {
              fVar18 = fVar21 - fVar18;
              fVar22 = fVar21 - fVar22;
              *(float *)(local_1e8 + 1) = fVar18;
              *(float *)(local_1e8 + 3) = fVar22;
            }
            fVar20 = *(float *)((long)local_1e8 + 0x2c);
            if (*(float *)((long)local_1e8 + 0x3c) < fVar20) {
              fVar20 = fVar21 - fVar20;
              *(float *)((long)local_1e8 + 0x2c) = fVar20;
              *(float *)((long)local_1e8 + 0x3c) = fVar21 - *(float *)((long)local_1e8 + 0x3c);
            }
            FUN_001c9018(fVar18,*(undefined4 *)((long)local_1e8 + 0xc),fVar22,
                         *(undefined4 *)((long)local_1e8 + 0x1c),*(undefined4 *)(local_1e8 + 5),
                         fVar20,*(undefined4 *)(local_1e8 + 7),auStack_180);
            FUN_001ab3e8(&local_1e8);
            FUN_001ab3e8(&local_d8);
          }
        }
        FUN_001ab3e8(&local_110);
        uVar8 = FUN_001c8ce0(param_3,iVar13,iVar13,auStack_180,lVar16 + uVar17 * 0x70 + 0x50);
        if ((uVar8 & 1) == 0) goto LAB_001c3944;
        FUN_001bdb2c(&local_d8,8);
        *(undefined4 *)local_d8 = 0;
        *(undefined4 *)((long)local_d8 + 4) = 0;
        *(float *)(local_d8 + 1) = fVar19;
        *(undefined4 *)((long)local_d8 + 0xc) = 0;
        *(float *)(local_d8 + 2) = fVar19;
        *(float *)((long)local_d8 + 0x14) = fVar19;
        *(undefined4 *)(local_d8 + 3) = 0;
        *(float *)((long)local_d8 + 0x1c) = fVar19;
        uVar8 = FUN_001c93d8(auStack_180,&local_d8);
        plVar2 = (long *)(lVar16 + uVar17 * 0x70 + 0x18);
        if ((uVar8 & 1) == 0) {
          FUN_001c1650(plVar2,plVar12);
        }
        else {
          FUN_001c4934(plVar2,4);
          *(undefined8 *)*plVar2 = *local_d8;
          *(undefined8 *)(*plVar2 + 8) = local_d8[1];
          *(undefined8 *)(*plVar2 + 0x10) = local_d8[2];
          *(undefined8 *)(*plVar2 + 0x18) = local_d8[3];
        }
        FUN_001ab3e8(&local_d8);
        FUN_001ab8ec(auStack_180);
      }
      lVar16 = *param_4;
      lVar9 = param_4[1];
    }
LAB_001c398c:
    if (lVar9 == lVar16) {
      lVar11 = lVar9;
    }
    else {
      if (0.0 < *(float *)(lVar16 + 0x40)) goto code_r0x001c3988;
      lVar11 = lVar16;
      while (lVar9 + -0x70 != lVar16) {
        pfVar14 = (float *)(lVar16 + 0xb0);
        lVar16 = lVar16 + 0x70;
        if (0.0 < *pfVar14) {
          FUN_001c50c8(lVar11,lVar16);
          lVar11 = lVar11 + 0x70;
        }
      }
      lVar9 = param_4[1];
    }
    FUN_001c3d10(param_4,lVar11,lVar9);
    bVar4 = *param_4 != param_4[1];
  }
  return bVar4;
code_r0x001c3988:
  lVar16 = lVar16 + 0x70;
  goto LAB_001c398c;
}

