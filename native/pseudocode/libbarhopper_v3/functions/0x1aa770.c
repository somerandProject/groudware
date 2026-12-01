// rea decompile_all
// name: FUN_001aa770
// address: 0x1aa770
// body: available
// range: 0x1aa770-0x1aae5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1aadd4 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa770(long *param_1,long *param_2,void *param_3,long param_4)

{
  float *pfVar1;
  undefined **ppuVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  int iVar12;
  size_t __n;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float unaff_s9;
  float fVar23;
  undefined1 auVar24 [16];
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  uint local_700;
  undefined4 uStack_6fc;
  undefined1 local_6b0 [16];
  long local_6a0;
  long lStack_698;
  undefined8 local_690;
  undefined **local_688;
  undefined1 auStack_680 [24];
  undefined1 auStack_668 [1288];
  undefined1 auStack_160 [24];
  undefined1 local_148;
  double local_140;
  undefined1 local_138 [16];
  undefined8 local_128 [2];
  void *local_118;
  long *local_110;
  float local_108 [2];
  undefined1 local_100 [24];
  int local_e8;
  void *local_d8;
  undefined8 local_d0;
  int local_c8;
  void *local_c0;
  undefined1 auStack_b8 [8];
  float local_b0;
  float local_a4;
  
  if ((param_4 == 0) || (*param_2 == 0)) {
    auVar24._8_8_ = "photos/vision/barhopper/deep_learning/mobile/barhopper_v3.cc";
    auVar24._0_8_ = &local_688;
    uVar16 = 0x131;
  }
  else {
    if ((*param_1 != 0) && (param_1[1] != 0)) {
      local_6a0 = 0;
      lStack_698 = 0;
      local_690 = 0;
      local_688 = (undefined **)0x0;
      FUN_001bdb6c(&local_700,*param_1,*param_2,(int)param_2[1],*(undefined4 *)((long)param_2 + 0xc)
                   ,(int)param_2[2],&local_6a0);
      lVar8 = FUN_001aae88(&local_688,&local_700,
                           "absl::OkStatus() == ::util::status_internal::AsStatus((detector_client_->Detect(luminance.data, luminance.width, luminance.height, luminance.row_stride, &detector_result)))"
                          );
      FUN_001ab3ac(CONCAT44(uStack_6fc,local_700));
      FUN_001ab3ac(local_688);
      lVar4 = lStack_698;
      if (lVar8 != 0) goto LAB_001aae40;
      lVar8 = local_6a0;
      do {
        if (lVar8 == lVar4) {
          FUN_001c59bc(param_4);
          FUN_001ab3e8(&local_6a0);
          return;
        }
        uVar7 = FUN_001c1348(lVar8,param_3);
        if (uVar7 != 0) {
          memcpy(&local_700,param_3,0x50);
          local_718 = 0;
          uStack_710 = 0;
          local_708 = 0;
          local_688 = &PTR_PTR_004a0cc8;
          ppuVar2 = &PTR_PTR_004a0cc8;
          if ((undefined **)param_1[5] != (undefined **)0x0) {
            ppuVar2 = (undefined **)param_1[5];
          }
          local_700 = uVar7;
          if (*(int *)(ppuVar2 + 0xc) == 0) {
LAB_001aaca0:
            uVar11 = FUN_001ade90();
            if ((uVar11 & 1) != 0) goto LAB_001aad34;
            if (*(char *)((long)param_3 + 0x10) != '\0') {
              FUN_001ab034(&local_688);
              local_688 = (undefined **)0x0;
              local_148 = 0;
              lVar9 = 0x20;
              local_140 = (double)*(float *)(lVar8 + 0x34);
              lVar13 = lVar8;
              do {
                FUN_001ab0cc(auStack_160,lVar13,lVar13 + 4);
                lVar13 = lVar13 + 8;
                lVar9 = lVar9 + -8;
              } while (lVar9 != 0);
              FUN_001ab110(param_4,&local_688);
              FUN_001ab124(&local_688);
            }
          }
          else {
            if (((uVar7 & 0x6ef) == 0) || (*(int *)(lVar8 + 0x38) != 1)) {
LAB_001aac80:
              uVar11 = FUN_001ade90();
              if ((uVar11 & 1) == 0) goto LAB_001aaca0;
            }
            else {
              lVar13 = param_1[1];
              FUN_001c12a4(lVar8);
              fVar14 = (float)FUN_001ade84();
              bVar5 = unaff_s9 < fVar14;
              fVar18 = fVar14;
              if (!bVar5) {
                fVar18 = unaff_s9;
              }
              lVar9 = FUN_001a9950(bVar5,1,"first_corner <= 1");
              if (lVar9 != 0) {
                FUN_001a996c(local_108,lVar9);
                auVar24 = FUN_001ade68();
                uVar16 = 0x83;
                goto LAB_001aadcc;
              }
              bVar6 = unaff_s9 < fVar14;
              pfVar1 = (float *)(lVar8 + (ulong)bVar6 * 8);
              fVar17 = *pfVar1;
              fVar15 = pfVar1[1];
              lVar9 = 0;
              if (!bVar6) {
                lVar9 = 0x18;
              }
              lVar3 = 0x10;
              if (!bVar6) {
                lVar3 = 8;
              }
              fVar19 = *(float *)(lVar8 + lVar9);
              fVar20 = ((float *)(lVar8 + lVar9))[1];
              fVar22 = fVar15 - fVar20;
              fVar21 = fVar17 - fVar19;
              fVar23 = (fVar17 + fVar19) * 0.5;
              iVar12 = (int)SQRT(fVar21 * fVar21 + fVar22 * fVar22);
              fVar19 = (fVar15 + fVar20) * 0.5;
              if (0x3f < iVar12) {
                iVar12 = 0x40;
              }
              fVar15 = atan2f(fVar15 - ((float *)(lVar8 + lVar3))[1],
                              *(float *)(lVar8 + lVar3) - fVar17);
              FUN_001ced98(auStack_b8,-fVar15,fVar23,fVar19);
              fVar19 = fVar19 - (float)(iVar12 / 2);
              if (fVar19 <= 0.0) {
                fVar19 = 0.0;
              }
              __n = (size_t)(fVar18 * (float)iVar12);
              local_b0 = local_b0 - fVar23;
              local_a4 = local_a4 - fVar19;
              pvVar10 = (void *)thunk_FUN_004855e0(__n);
              memset(pvVar10,0,__n);
              local_c8 = (int)fVar18;
              local_d0 = CONCAT44((int)(float)iVar12,local_c8);
              local_d8 = pvVar10;
              local_c0 = pvVar10;
              FUN_001ceb80(param_2,auStack_b8,&local_d8);
              FUN_001ab430(local_108,local_d8,local_d0 & 0xffffffff,local_d0._4_4_,0);
              FUN_001ab578(&local_118);
              FUN_001ab5a0(local_108,&local_118);
              fVar18 = 0.0;
              fVar15 = 0.0;
              for (uVar7 = 0;
                  uVar7 != (*(uint *)((long)local_110 + 0xc) &
                           ((int)*(uint *)((long)local_110 + 0xc) >> 0x1f ^ 0xffffffffU));
                  uVar7 = uVar7 + 1) {
                for (lVar9 = 0;
                    (ulong)(*(uint *)(local_110 + 1) &
                           ((int)*(uint *)(local_110 + 1) >> 0x1f ^ 0xffffffffU)) * 8 != lVar9;
                    lVar9 = lVar9 + 8) {
                  uVar16 = *(undefined8 *)
                            (*local_110 + (long)(int)(uVar7 * *(int *)((long)local_110 + 0x14)) +
                            lVar9);
                  fVar18 = fVar18 + ABS((float)uVar16);
                  fVar15 = fVar15 + ABS((float)((ulong)uVar16 >> 0x20));
                }
              }
              lVar9 = FUN_001a9950(bVar5,1,"first_corner <= 1");
              if (lVar9 != 0) {
                FUN_001a996c(local_128,lVar9);
                auVar24 = FUN_001ade68();
                uVar16 = 0xb0;
                goto LAB_001aadcc;
              }
              bVar6 = fVar14 <= unaff_s9;
              if (fVar15 <= fVar18) {
                bVar6 = bVar5;
              }
              FUN_001ab8d8(&local_118);
              FUN_001ab428(&local_c0);
              FUN_001b0e1c(auStack_b8,0x3dcccccd,0,lVar8,bVar6);
              uVar16 = NEON_scvtf(*(undefined8 *)(lVar13 + 0x48),4);
              FUN_001c12a4(lVar8);
              fVar18 = (float)FUN_001ade84();
              fVar14 = unaff_s9;
              if (bVar6 != true) {
                fVar14 = fVar18;
                fVar18 = unaff_s9;
              }
              fVar15 = (float)uVar16;
              fVar17 = (float)((ulong)uVar16 >> 0x20);
              unaff_s9 = fVar14 / fVar17;
              pvVar10 = (void *)thunk_FUN_004855e0((long)(fVar15 * fVar17));
              memset(pvVar10,0,(long)(fVar15 * fVar17));
              local_c8 = (int)fVar15;
              local_d0 = CONCAT44((int)fVar17,local_c8);
              local_118 = pvVar10;
              local_d8 = pvVar10;
              FUN_001ced30((fVar18 * 1.2) / fVar15,unaff_s9,param_2,auStack_b8,&local_d8);
              FUN_001ab400(local_108);
              local_688 = (undefined **)0x0;
              FUN_001bc4bc(local_128,lVar13,local_d8,&local_700,local_108);
              lVar13 = FUN_001aae88(&local_688,local_128,
                                    "absl::OkStatus() == ::util::status_internal::AsStatus((decoder->Decode(rotated_luminance.data, options, &decoder_result)))"
                                   );
              FUN_001ab3ac(local_128[0]);
              FUN_001ab3ac(local_688);
              if (lVar13 != 0) {
                FUN_001a996c(local_138,lVar13);
                auVar24 = FUN_001ade68();
                uVar16 = 0xee;
                do {
                  FUN_00450e18(auVar24._0_8_,auVar24._8_8_,uVar16);
                  FUN_00450e48(&local_688);
LAB_001aae40:
                  FUN_001a996c(local_6b0,lVar8);
                  auVar24 = FUN_001ade68();
                  uVar16 = 0x137;
                } while( true );
              }
              if ((local_e8 == 0) || (local_108[0] <= 0.0)) {
                FUN_00485e08(local_100);
                FUN_001ab428(&local_118);
                goto LAB_001aac80;
              }
              FUN_001ab034(&local_688);
              local_688 = (undefined **)CONCAT44(local_688._4_4_,local_e8);
              FUN_00486a74(auStack_668,local_100);
              FUN_00486a74(auStack_680,local_100);
              local_148 = 1;
              local_140 = 0.0;
              FUN_001e1618(&local_688);
              for (lVar13 = 0; lVar13 != 0x20; lVar13 = lVar13 + 8) {
                FUN_001ab0cc(auStack_160,lVar8 + lVar13,lVar8 + lVar13 + 4);
              }
              FUN_001ab110(&local_718,&local_688);
              FUN_001ab124(&local_688);
              FUN_00485e08(local_100);
              FUN_001ab428(&local_118);
            }
LAB_001aad34:
            FUN_001addc4(local_718,uStack_710,param_4);
          }
          FUN_001ac6b8(&local_718);
        }
        lVar8 = lVar8 + 0x3c;
      } while( true );
    }
    auVar24._8_8_ = "photos/vision/barhopper/deep_learning/mobile/barhopper_v3.cc";
    auVar24._0_8_ = &local_688;
    uVar16 = 0x132;
  }
LAB_001aadcc:
  FUN_00450de8(auVar24._0_8_,auVar24._8_8_,uVar16);
                    /* WARNING: Subroutine does not return */
  FUN_00450e0c(&local_688);
}

