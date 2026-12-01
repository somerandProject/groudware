// rea decompile_all
// name: FUN_00f41a10
// address: 0xf41a10
// body: available
// range: 0xf41a10-0xf4240b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf42398 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf423d0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf42408 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00f41a10(long param_1,long param_2)

{
  void *__s1;
  void *__s2;
  ulong uVar1;
  size_t sVar2;
  void *pvVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  void *pvVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  int iVar24;
  long *local_150;
  byte local_118 [8];
  ulong local_110;
  void *local_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  byte local_e8 [8];
  int local_e0;
  undefined4 uStack_dc;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  undefined1 auStack_78 [24];
  
  FUN_00f7c49c(auStack_78,param_1 + 0xe8);
  if (*(char *)(param_1 + 0xe4) == '\0') {
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f41a5c to 00f41a67 has its CatchHandler @ 00f4254c */
      FUN_00f44e24(&local_b0,param_2,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f41a68 to 00f41a7f has its CatchHandler @ 00f42548 */
      puVar13 = (ulong *)FUN_00f22828(&local_b0,0,"commitMerge: ",0xd);
      local_80 = (void *)puVar13[2];
      uStack_88 = puVar13[1];
      local_90 = *puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
                    /* try { // try from 00f41a98 to 00f41aa3 has its CatchHandler @ 00f42528 */
      FUN_00f3ae8c(param_1,&local_90);
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
    }
                    /* try { // try from 00f41ac4 to 00f41acb has its CatchHandler @ 00f42588 */
    uVar14 = FUN_00f44c54(param_2);
    if ((uVar14 & 1) == 0) {
      uVar16 = *(undefined8 *)(param_2 + 0x20);
      uVar20 = *(undefined8 *)(param_2 + 0x40);
                    /* try { // try from 00f41bdc to 00f41bf3 has its CatchHandler @ 00f4250c */
      uVar22 = FUN_00f41488(param_1,param_2);
      if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f41c00 to 00f41c0b has its CatchHandler @ 00f424e4 */
        FUN_00f44e24(&local_b0,param_2,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f41c0c to 00f41c23 has its CatchHandler @ 00f424b0 */
        puVar13 = (ulong *)FUN_00f22828(&local_b0,0,"commitMerge ",0xc);
        local_f0 = (void *)puVar13[2];
        uStack_f8 = puVar13[1];
        local_100 = *puVar13;
        puVar13[1] = 0;
        puVar13[2] = 0;
        *puVar13 = 0;
                    /* try { // try from 00f41c3c to 00f41c47 has its CatchHandler @ 00f4245c */
        FUN_00f3ae8c(param_1,&local_100);
        if ((local_100 & 1) != 0) {
          operator_delete(local_f0);
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
      }
                    /* try { // try from 00f41c68 to 00f41c6f has its CatchHandler @ 00f42550 */
      iVar9 = FUN_00f4e830(uVar20);
      if (0 < iVar9) {
        pvVar19 = (void *)((ulong)local_e8 | 1);
        iVar12 = 0;
        iVar24 = 0;
        local_150 = (long *)0x0;
        do {
                    /* try { // try from 00f41ca8 to 00f41cb7 has its CatchHandler @ 00f425fc */
          lVar15 = FUN_00f4e324(uVar16,iVar12);
                    /* try { // try from 00f41cbc to 00f41cc7 has its CatchHandler @ 00f42604 */
          lVar17 = FUN_00f4e324(uVar20);
          uVar5 = *(uint *)(lVar17 + 0x20);
                    /* try { // try from 00f41cd0 to 00f41cd7 has its CatchHandler @ 00f42714 */
          uVar14 = FUN_00f4ce90(lVar15);
          if ((uVar14 & 1) == 0) {
                    /* try { // try from 00f41e98 to 00f41eb7 has its CatchHandler @ 00f42714 */
            uVar14 = FUN_00f4ce90(lVar17);
            if ((uVar14 & 1) == 0) {
              iVar24 = *(int *)(lVar17 + 0x20) + iVar24;
            }
            else {
              if (local_150 == (long *)0x0) {
                local_150 = operator_new(0x18);
                    /* try { // try from 00f41ec0 to 00f41ec7 has its CatchHandler @ 00f42558 */
                FUN_00f77adc(local_150,*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x20));
              }
              uVar21 = *(undefined8 *)(param_1 + 0xb0);
                    /* try { // try from 00f41ecc to 00f41ed7 has its CatchHandler @ 00f42590 */
              FUN_00f4cf3c(local_e8,lVar17);
              pvVar3 = pvVar19;
              if ((local_e8[0] & 1) != 0) {
                pvVar3 = local_d8;
              }
                    /* try { // try from 00f41eec to 00f41ef7 has its CatchHandler @ 00f4258c */
              FUN_00f77b30(&local_b0,uVar21,pvVar3);
              if ((local_e8[0] & 1) != 0) {
                operator_delete(local_d8);
              }
              if (0 < (int)uVar5) {
                uVar10 = 0;
                do {
                  if ((int)uStack_a8 <= (int)uVar10) {
                    uVar22 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f423a8 to 00f423bb has its CatchHandler @ 00f42414 */
                    FUN_00f1a31c(uVar22,9,"bit out of range",0);
                    /* try { // try from 00f423bc to 00f423d3 has its CatchHandler @ 00f42410 */
                    /* WARNING: Subroutine does not return */
                    __cxa_throw(uVar22,&PTR_PTR_013deb18,FUN_00f1a418);
                  }
                  if ((1 << (ulong)(uVar10 & 7) &
                      (uint)*(byte *)((long)local_a0 + (ulong)(uVar10 >> 3))) != 0) {
                    /* try { // try from 00f41f5c to 00f41f67 has its CatchHandler @ 00f4271c */
                    FUN_00f783d0(local_150,iVar24 + uVar10,1);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar5 != uVar10);
                iVar24 = iVar24 + uVar10;
              }
              FUN_00f78368(&local_b0);
            }
          }
          else {
            uVar21 = *(undefined8 *)(lVar15 + 0x28);
                    /* try { // try from 00f41ce0 to 00f41ceb has its CatchHandler @ 00f425bc */
            FUN_00f4cf3c(local_e8,lVar15);
            pvVar3 = pvVar19;
            if ((local_e8[0] & 1) != 0) {
              pvVar3 = local_d8;
            }
                    /* try { // try from 00f41d00 to 00f41d0b has its CatchHandler @ 00f425c8 */
            FUN_00f77b30(&local_b0,uVar21,pvVar3);
            if ((local_e8[0] & 1) != 0) {
              operator_delete(local_d8);
            }
                    /* try { // try from 00f41d1c to 00f41d27 has its CatchHandler @ 00f425c4 */
            FUN_00f4cf3c(local_e8,lVar17);
                    /* try { // try from 00f41d28 to 00f41d33 has its CatchHandler @ 00f425e0 */
            FUN_00f4cf3c(local_118,lVar15);
            bVar7 = local_e8[0];
            pvVar3 = local_108;
            bVar8 = local_118[0];
            uVar14 = (ulong)(local_118[0] >> 1);
            if ((local_118[0] & 1) != 0) {
              uVar14 = local_110;
            }
            uVar1 = (ulong)(local_e8[0] >> 1);
            if ((local_e8[0] & 1) != 0) {
              uVar1 = CONCAT44(uStack_dc,local_e0);
            }
            sVar2 = uVar14;
            if (uVar1 <= uVar14) {
              sVar2 = uVar1;
            }
            if (sVar2 == 0) {
LAB_00f41f78:
              uVar10 = (uint)(uVar14 < uVar1);
              if (uVar1 < uVar14) {
                uVar10 = 0xffffffff;
              }
            }
            else {
              __s1 = pvVar19;
              if ((local_e8[0] & 1) != 0) {
                __s1 = local_d8;
              }
              __s2 = (void *)((ulong)local_118 | 1);
              if ((local_118[0] & 1) != 0) {
                __s2 = local_108;
              }
              uVar10 = memcmp(__s1,__s2,sVar2);
              if (uVar10 == 0) goto LAB_00f41f78;
            }
            if ((bVar8 & 1) != 0) {
              operator_delete(pvVar3);
              bVar7 = local_e8[0];
            }
            if ((bVar7 & 1) != 0) {
              operator_delete(local_d8);
            }
            if (uVar10 == 0) {
                    /* try { // try from 00f41fb4 to 00f41fbf has its CatchHandler @ 00f4259c */
              iVar11 = FUN_00f78474(&local_b0);
              iVar24 = (uVar5 + iVar24) - iVar11;
            }
            else {
              if (local_150 == (long *)0x0) {
                    /* try { // try from 00f41dc0 to 00f41dcb has its CatchHandler @ 00f4259c */
                local_150 = operator_new(0x18);
                    /* try { // try from 00f41dd4 to 00f41ddb has its CatchHandler @ 00f4256c */
                FUN_00f77adc(local_150,*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x20));
              }
              uVar21 = *(undefined8 *)(lVar17 + 0x28);
                    /* try { // try from 00f41de0 to 00f41deb has its CatchHandler @ 00f425b8 */
              FUN_00f4cf3c(local_118,lVar17);
              pvVar3 = (void *)((ulong)local_118 | 1);
              if ((local_118[0] & 1) != 0) {
                pvVar3 = local_108;
              }
                    /* try { // try from 00f41e00 to 00f41e0b has its CatchHandler @ 00f425a0 */
              FUN_00f77b30(local_e8,uVar21,pvVar3);
              if ((local_118[0] & 1) != 0) {
                operator_delete(local_108);
              }
              if (0 < (int)uVar5) {
                uVar10 = 0;
                do {
                  if ((int)uStack_a8 <= (int)uVar10) {
                    uVar22 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f42370 to 00f42383 has its CatchHandler @ 00f42424 */
                    FUN_00f1a31c(uVar22,9,"bit out of range",0);
                    /* try { // try from 00f42384 to 00f4239b has its CatchHandler @ 00f42434 */
                    /* WARNING: Subroutine does not return */
                    __cxa_throw(uVar22,&PTR_PTR_013deb18,FUN_00f1a418);
                  }
                  uVar6 = 1 << (ulong)(uVar10 & 7);
                  if ((uVar6 & *(byte *)((long)local_a0 + (ulong)(uVar10 >> 3))) == 0) {
                    if (local_e0 <= (int)uVar10) {
                      uVar22 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f423e0 to 00f423f3 has its CatchHandler @ 00f4240c */
                      FUN_00f1a31c(uVar22,9,"bit out of range",0);
                    /* try { // try from 00f423f4 to 00f4240b has its CatchHandler @ 00f42434 */
                    /* WARNING: Subroutine does not return */
                      __cxa_throw(uVar22,&PTR_PTR_013deb18,FUN_00f1a418);
                    }
                    if ((uVar6 & *(byte *)((long)local_d8 + (ulong)(uVar10 >> 3))) != 0) {
                    /* try { // try from 00f41e84 to 00f41e93 has its CatchHandler @ 00f426d8 */
                      FUN_00f783d0(local_150,iVar24,1);
                    }
                    iVar24 = iVar24 + 1;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar5 != uVar10);
              }
              FUN_00f78368(local_e8);
            }
            FUN_00f78368(&local_b0);
          }
                    /* try { // try from 00f41fec to 00f41ff3 has its CatchHandler @ 00f42714 */
          FUN_00f44c8c(param_2,*(undefined8 *)(param_1 + 0xb0));
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar9);
        if (local_150 != (long *)0x0) {
                    /* try { // try from 00f42010 to 00f42013 has its CatchHandler @ 00f42550 */
          FUN_00f4d08c(*(undefined8 *)(param_2 + 0x10));
          uVar16 = *(undefined8 *)(param_1 + 0xb0);
                    /* try { // try from 00f4201c to 00f42027 has its CatchHandler @ 00f42450 */
          FUN_00f4cf3c(&local_b0,*(undefined8 *)(param_2 + 0x10));
          pvVar19 = (void *)((ulong)&local_b0 | 1);
          if ((local_b0 & 1) != 0) {
            pvVar19 = local_a0;
          }
                    /* try { // try from 00f4203c to 00f42047 has its CatchHandler @ 00f42440 */
          FUN_00f77dac(local_150,uVar16,pvVar19);
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          (**(code **)(*local_150 + 8))();
        }
      }
      puVar23 = (undefined8 *)(param_2 + 0x10);
                    /* try { // try from 00f42074 to 00f42083 has its CatchHandler @ 00f42564 */
      uVar16 = FUN_00f4dde4(*puVar23);
      FUN_00f1d8cc(&local_b0,uVar16);
      uVar14 = local_b0 >> 1 & 0x7f;
      if ((local_b0 & 1) != 0) {
        uVar14 = uStack_a8;
      }
                    /* try { // try from 00f420a0 to 00f420a3 has its CatchHandler @ 00f42458 */
                    /* try { // try from 00f420ac to 00f420af has its CatchHandler @ 00f4243c */
      if (((uVar14 != 0) && (uVar14 = FUN_00f4dd6c(*puVar23), (uVar14 & 1) == 0)) &&
         (iVar9 = FUN_00f4e830(*(undefined8 *)(param_1 + 0xf8)), 0 < iVar9)) {
        iVar24 = 0;
        do {
                    /* try { // try from 00f420e4 to 00f420eb has its CatchHandler @ 00f42598 */
          uVar16 = FUN_00f4e324(*(undefined8 *)(param_1 + 0xf8),iVar24);
                    /* try { // try from 00f420f0 to 00f420ff has its CatchHandler @ 00f425f8 */
          uVar20 = FUN_00f4dde4();
          FUN_00f1d8cc(local_e8,uVar20);
          bVar7 = local_e8[0];
          uVar14 = (ulong)(local_e8[0] >> 1);
          if ((local_e8[0] & 1) != 0) {
            uVar14 = CONCAT44(uStack_dc,local_e0);
          }
          if (uVar14 != 0) {
            uVar1 = local_b0 >> 1 & 0x7f;
            if ((local_b0 & 1) != 0) {
              uVar1 = uStack_a8;
            }
            sVar2 = uVar1;
            if (uVar14 <= uVar1) {
              sVar2 = uVar14;
            }
            if (sVar2 != 0) {
              pvVar19 = (void *)((ulong)local_e8 | 1);
              if ((local_e8[0] & 1) != 0) {
                pvVar19 = local_d8;
              }
              pvVar3 = (void *)((ulong)&local_b0 | 1);
              if ((local_b0 & 1) != 0) {
                pvVar3 = local_a0;
              }
              iVar12 = memcmp(pvVar19,pvVar3,sVar2);
              if (iVar12 != 0) goto joined_r0x00f42160;
            }
                    /* try { // try from 00f42174 to 00f4217b has its CatchHandler @ 00f42514 */
            if ((uVar14 == uVar1) &&
               (uVar14 = FUN_00f4dd6c(uVar16), bVar7 = local_e8[0], (uVar14 & 1) != 0)) {
                    /* try { // try from 00f42220 to 00f42227 has its CatchHandler @ 00f42438 */
              FUN_00f4dd74(*puVar23,1);
              if ((local_e8[0] & 1) != 0) {
                operator_delete(local_d8);
              }
              break;
            }
          }
joined_r0x00f42160:
          if ((bVar7 & 1) != 0) {
            operator_delete(local_d8);
          }
          iVar24 = iVar24 + 1;
        } while (iVar9 != iVar24);
      }
                    /* try { // try from 00f4223c to 00f4223f has its CatchHandler @ 00f42504 */
      plVar18 = (long *)FUN_00f4f38c(*(undefined8 *)(param_1 + 0xf8));
                    /* try { // try from 00f4224c to 00f4224f has its CatchHandler @ 00f4257c */
      iVar9 = FUN_00f4e830(*(undefined8 *)(param_2 + 0x40));
      uVar16 = *(undefined8 *)(param_1 + 0xf8);
      if (0 < iVar9) {
        do {
                    /* try { // try from 00f42268 to 00f42273 has its CatchHandler @ 00f4260c */
          FUN_00f4ecb4(uVar16,(long)(int)uVar22,0);
          uVar16 = *(undefined8 *)(param_1 + 0xf8);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
                    /* try { // try from 00f42284 to 00f42293 has its CatchHandler @ 00f4257c */
      FUN_00f4e528(uVar16,*puVar23,uVar22);
      FUN_00f3de6c(param_1);
      if (plVar18 != (long *)0x0) {
        (**(code **)(*plVar18 + 8))(plVar18);
      }
      if (*(char *)(param_2 + 0x19) != '\0') {
        lVar15 = *(long *)(param_1 + 0xa0);
        puVar4 = *(undefined8 **)(lVar15 + 8);
        if (puVar4 == *(undefined8 **)(lVar15 + 0x10)) {
                    /* try { // try from 00f422d0 to 00f422f3 has its CatchHandler @ 00f42568 */
          FUN_00f4459c(lVar15,puVar23);
        }
        else {
          *puVar4 = *puVar23;
          *(undefined8 **)(lVar15 + 8) = puVar4 + 1;
        }
      }
      FUN_00f1f908(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xf8),
                   *(undefined1 *)(param_1 + 0x89));
      uVar22 = *(undefined8 *)(param_2 + 0x20);
      iVar9 = FUN_00f4e830(uVar22);
      *(undefined1 *)(param_2 + 0x28) = 0;
      if (0 < iVar9) {
        iVar24 = 0;
        do {
                    /* try { // try from 00f42318 to 00f42347 has its CatchHandler @ 00f426e8 */
          lVar15 = FUN_00f4e324(uVar22,iVar24);
          if (*(long *)(lVar15 + 0x28) == *(long *)(param_1 + 0xb0)) {
            uVar20 = *(undefined8 *)(param_1 + 0x98);
            uVar16 = FUN_00f4b834();
            FUN_00f20304(uVar20,uVar16);
          }
          iVar24 = iVar24 + 1;
        } while (iVar9 != iVar24);
      }
      if ((local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      uVar22 = 1;
      goto LAB_00f421cc;
    }
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f41adc to 00f41ae7 has its CatchHandler @ 00f42500 */
      FUN_00f44e24(local_e8,param_2,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f41ae8 to 00f41aff has its CatchHandler @ 00f424ec */
      puVar13 = (ulong *)FUN_00f22828(local_e8,0,"commitMerge: skipping merge ",0x1c);
      local_a0 = (void *)puVar13[2];
      uStack_a8 = puVar13[1];
      local_b0 = *puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
                    /* try { // try from 00f41b18 to 00f41b2b has its CatchHandler @ 00f424c4 */
      puVar13 = (ulong *)FUN_00f1cf34(&local_b0,": it was aborted",0x10);
      local_c0 = (void *)puVar13[2];
      uStack_c8 = puVar13[1];
      local_d0 = *puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
                    /* try { // try from 00f41b44 to 00f41b4f has its CatchHandler @ 00f4247c */
      FUN_00f3ae8c(param_1,&local_d0);
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      if ((local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if ((local_e8[0] & 1) != 0) {
        operator_delete(local_d8);
      }
    }
    uVar22 = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 00f41b74 to 00f41b7b has its CatchHandler @ 00f42588 */
    iVar9 = FUN_00f4e830(uVar22);
    *(undefined1 *)(param_2 + 0x28) = 0;
    if (0 < iVar9) {
      iVar24 = 0;
      do {
                    /* try { // try from 00f41ba0 to 00f41bcf has its CatchHandler @ 00f42700 */
        lVar15 = FUN_00f4e324(uVar22,iVar24);
        if (*(long *)(lVar15 + 0x28) == *(long *)(param_1 + 0xb0)) {
          uVar20 = *(undefined8 *)(param_1 + 0x98);
          uVar16 = FUN_00f4b834();
          FUN_00f20304(uVar20,uVar16);
        }
        iVar24 = iVar24 + 1;
      } while (iVar9 != iVar24);
    }
    lVar15 = *(long *)(param_2 + 0x10);
    if ((*(byte *)(lVar15 + 8) & 1) == 0) {
      lVar15 = lVar15 + 9;
    }
    else {
      lVar15 = *(long *)(lVar15 + 0x18);
    }
                    /* try { // try from 00f421c4 to 00f421c7 has its CatchHandler @ 00f42588 */
    FUN_00f20380(*(undefined8 *)(param_1 + 0x98),lVar15);
  }
  uVar22 = 0;
LAB_00f421cc:
  FUN_00f7c4a8(auStack_78);
  return uVar22;
}

