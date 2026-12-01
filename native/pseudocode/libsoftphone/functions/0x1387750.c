// rea decompile_all
// name: __cxa_demangle
// address: 0x1387750
// body: available
// range: 0x1387750-0x1387db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1387dac to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1387db0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * __cxa_demangle(byte *param_1,void *param_2,ulong *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  long lVar2;
  long *plVar3;
  size_t sVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  void *pvVar14;
  ulong uVar15;
  void *local_13e8;
  ulong local_13e0;
  size_t local_13d8;
  undefined8 local_13d0;
  long local_13c8;
  byte *local_13c0;
  byte *local_13b8;
  undefined8 *local_13b0;
  undefined8 *puStack_13a8;
  undefined8 **local_13a0;
  undefined8 local_1398;
  undefined8 uStack_1390;
  undefined8 local_1388;
  undefined8 uStack_1380;
  undefined8 local_1378;
  undefined8 uStack_1370;
  undefined8 local_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 uStack_1350;
  undefined8 local_1348;
  undefined8 uStack_1340;
  undefined8 local_1338;
  undefined8 uStack_1330;
  undefined8 local_1328;
  undefined8 uStack_1320;
  undefined8 local_1318;
  undefined8 uStack_1310;
  undefined8 local_1308;
  undefined8 uStack_1300;
  undefined8 local_12f8;
  undefined8 uStack_12f0;
  undefined8 local_12e8;
  undefined8 uStack_12e0;
  undefined8 local_12d8;
  undefined8 uStack_12d0;
  undefined8 local_12c8;
  undefined8 uStack_12c0;
  undefined8 local_12b8;
  undefined8 uStack_12b0;
  undefined8 local_12a8;
  undefined8 uStack_12a0;
  undefined8 *local_1298;
  undefined8 *puStack_1290;
  undefined8 **local_1288;
  undefined8 local_1280;
  undefined8 uStack_1278;
  undefined8 uStack_1270;
  undefined8 uStack_1268;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 uStack_1250;
  undefined8 uStack_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  undefined8 uStack_1230;
  undefined8 uStack_1228;
  undefined8 local_1220;
  undefined8 uStack_1218;
  undefined8 uStack_1210;
  undefined8 uStack_1208;
  undefined8 local_1200;
  undefined8 uStack_11f8;
  undefined8 uStack_11f0;
  undefined8 uStack_11e8;
  undefined8 local_11e0;
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined8 uStack_11c8;
  undefined8 local_11c0;
  undefined8 uStack_11b8;
  undefined8 uStack_11b0;
  undefined8 uStack_11a8;
  undefined8 local_11a0;
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  undefined8 uStack_1188;
  undefined8 *local_1180;
  undefined8 *local_1178;
  undefined8 **local_1170;
  undefined8 local_1168;
  undefined8 uStack_1160;
  undefined8 local_1158;
  undefined8 uStack_1150;
  undefined8 local_1148;
  undefined8 uStack_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined8 *local_1128;
  undefined8 *local_1120;
  undefined8 **local_1118;
  undefined8 local_1110;
  undefined8 uStack_1108;
  undefined8 uStack_1100;
  undefined8 uStack_10f8;
  undefined8 *local_10f0;
  undefined8 *local_10e8;
  undefined2 *local_10e0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined2 local_10b8 [4];
  undefined8 local_10b0;
  undefined8 local_10a8;
  undefined4 local_10a0;
  long local_1090;
  undefined8 uStack_1088;
  long *local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if ((param_1 == (byte *)0x0) || ((param_2 != (void *)0x0 && (param_3 == (ulong *)0x0)))) {
    if (param_4 == (undefined4 *)0x0) {
      pvVar14 = (void *)0x0;
    }
    else {
      pvVar14 = (void *)0x0;
      *param_4 = 0xfffffffd;
    }
    goto LAB_01387aa4;
  }
  sVar4 = strlen((char *)param_1);
  local_13b8 = param_1 + sVar4;
  local_13a0 = &local_1298;
  local_1170 = &local_1128;
  uStack_12b0 = 0;
  local_12b8 = 0;
  uStack_12a0 = 0;
  local_12a8 = 0;
  local_1288 = &local_1180;
  uStack_1390 = 0;
  local_1398 = 0;
  uStack_1380 = 0;
  local_1388 = 0;
  uStack_1370 = 0;
  local_1378 = 0;
  uStack_1360 = 0;
  local_1368 = 0;
  uStack_1130 = 0;
  local_1138 = 0;
  local_1118 = &local_10f0;
  uStack_1350 = 0;
  local_1358 = 0;
  uStack_1340 = 0;
  local_1348 = 0;
  uStack_1330 = 0;
  local_1338 = 0;
  uStack_1320 = 0;
  local_1328 = 0;
  uStack_10c0 = 0;
  local_10c8 = 0;
  uStack_1310 = 0;
  local_1318 = 0;
  uStack_1300 = 0;
  local_1308 = 0;
  uStack_12f0 = 0;
  local_12f8 = 0;
  uStack_12e0 = 0;
  local_12e8 = 0;
  uStack_12d0 = 0;
  local_12d8 = 0;
  uStack_12c0 = 0;
  local_12c8 = 0;
  uStack_1278 = 0;
  local_1280 = 0;
  uStack_1268 = 0;
  uStack_1270 = 0;
  uStack_1258 = 0;
  local_1260 = 0;
  uStack_1248 = 0;
  uStack_1250 = 0;
  uStack_1238 = 0;
  local_1240 = 0;
  uStack_1228 = 0;
  uStack_1230 = 0;
  uStack_1218 = 0;
  local_1220 = 0;
  uStack_1208 = 0;
  uStack_1210 = 0;
  uStack_11f8 = 0;
  local_1200 = 0;
  uStack_11e8 = 0;
  uStack_11f0 = 0;
  uStack_11d8 = 0;
  local_11e0 = 0;
  uStack_11c8 = 0;
  uStack_11d0 = 0;
  uStack_11b8 = 0;
  local_11c0 = 0;
  uStack_11a8 = 0;
  uStack_11b0 = 0;
  uStack_1198 = 0;
  local_11a0 = 0;
  uStack_1188 = 0;
  uStack_1190 = 0;
  uStack_1140 = 0;
  local_1148 = 0;
  uStack_1150 = 0;
  local_1158 = 0;
  local_10e0 = local_10b8;
  uStack_1160 = 0;
  local_1168 = 0;
  uStack_1108 = 0;
  local_1110 = 0;
  uStack_10f8 = 0;
  uStack_1100 = 0;
  uStack_10d0 = 0;
  local_10d8 = 0;
  uStack_1088 = 0;
  local_1090 = 0;
  local_10b8[0] = 1;
  local_10b0 = 0xffffffffffffffff;
  local_10a0 = 0;
  local_10a8 = 0;
  local_13e8 = (void *)0x0;
  local_13e0 = 0;
  local_13d8 = 0;
  local_13d0 = 0xffffffffffffffff;
  local_13b0 = &local_1398;
  puStack_13a8 = &local_1398;
  local_1298 = &local_1280;
  puStack_1290 = &local_1280;
  local_1180 = &local_1168;
  local_1178 = &local_1168;
  local_1128 = &local_1110;
  local_1120 = &local_1110;
  local_10f0 = &local_10d8;
  local_10e8 = &local_10d8;
  local_90 = &local_1090;
  if ((sVar4 < 2) || (*param_1 != 0x5f)) {
LAB_013879f0:
    local_13c0 = param_1;
    plVar6 = (long *)FUN_013887d4(&local_13c0);
    if (local_13b8 == local_13c0) {
LAB_01387cc8:
      if (plVar6 != (long *)0x0) goto LAB_01387cd0;
    }
LAB_01387a04:
    uVar7 = 0xfffffffe;
    pvVar14 = (void *)0x0;
    uVar15 = local_13e0;
  }
  else {
    if (param_1[1] != 0x5a) {
      if ((sVar4 < 3) || (param_1[1] != 0x5f)) goto LAB_013879f0;
      if (param_1[2] == 0x5a) {
        lVar8 = 3;
        goto LAB_01387948;
      }
      if (sVar4 < 4) goto LAB_013879f0;
      if ((param_1[2] == 0x5f) && (param_1[3] == 0x5a)) {
        lVar8 = 4;
      }
      else {
        if ((((sVar4 < 5) || (param_1[2] != 0x5f)) || (param_1[3] != 0x5f)) || (param_1[4] != 0x5a))
        goto LAB_013879f0;
        lVar8 = 5;
      }
      local_13c0 = param_1 + lVar8;
      local_13c8 = FUN_01387e98(&local_13c0);
      if (((((local_13c8 == 0) || ((ulong)((long)local_13b8 - (long)local_13c0) < 0xd)) ||
           ((*local_13c0 != 0x5f || ((local_13c0[1] != 0x62 || (local_13c0[2] != 0x6c)))))) ||
          ((local_13c0[3] != 0x6f ||
           ((((local_13c0[4] != 99 || (local_13c0[5] != 0x6b)) || (local_13c0[6] != 0x5f)) ||
            ((local_13c0[7] != 0x69 || (local_13c0[8] != 0x6e)))))))) ||
         (((local_13c0[9] != 0x76 || ((local_13c0[10] != 0x6f || (local_13c0[0xb] != 0x6b)))) ||
          (local_13c0[0xc] != 0x65)))) goto LAB_01387a04;
      pbVar1 = local_13c0 + 0xd;
      if (pbVar1 != local_13b8) {
        pbVar12 = pbVar1;
        if (*pbVar1 == 0x5f) {
          pbVar12 = local_13c0 + 0xe;
        }
        local_13c0 = pbVar12;
        pbVar12 = local_13b8;
        if (local_13b8 == local_13c0) {
          pbVar10 = (byte *)0x0;
          pbVar13 = (byte *)0x0;
        }
        else {
          pbVar11 = local_13c0;
          if (*local_13c0 - 0x3a < 0xfffffff6) {
            pbVar10 = (byte *)0x0;
            pbVar12 = local_13c0;
            pbVar13 = (byte *)0x0;
          }
          else {
            do {
              pbVar11 = pbVar11 + 1;
              pbVar10 = local_13c0;
              if (pbVar11 == local_13b8) {
                pbVar13 = local_13b8;
                local_13c0 = pbVar11;
                goto LAB_01387c8c;
              }
            } while (0xfffffff5 < *pbVar11 - 0x3a);
            pbVar12 = pbVar11;
            pbVar13 = pbVar11;
            local_13c0 = pbVar11;
          }
        }
LAB_01387c8c:
        if ((*pbVar1 == 0x5f) && (pbVar10 == pbVar13)) goto LAB_01387a04;
        pbVar1 = local_13c0;
        if (local_13b8 != pbVar12) {
          if (*pbVar12 != 0x2e) goto LAB_01387a04;
          local_13c0 = local_13b8;
          pbVar1 = local_13c0;
        }
      }
      local_13c0 = pbVar1;
      plVar6 = (long *)FUN_0138872c(&local_13c0,"invocation function for block in ",&local_13c8);
      goto LAB_01387cc8;
    }
    lVar8 = 2;
LAB_01387948:
    local_13c0 = param_1 + lVar8;
                    /* try { // try from 01387950 to 01387d2b has its CatchHandler @ 01387db4 */
    plVar5 = (long *)FUN_01387e98(&local_13c0);
    plVar3 = local_90;
    pbVar12 = local_13b8;
    pbVar1 = local_13c0;
    if (plVar5 == (long *)0x0) goto LAB_01387a04;
    plVar6 = plVar5;
    if (local_13b8 != local_13c0) {
      if (*local_13c0 != 0x2e) goto LAB_01387a04;
      lVar8 = local_90[1];
      if (lVar8 - 0xfc0U < 0xfffffffffffff00f || lVar8 == -0x31) {
        plVar6 = malloc(0x1000);
        if (plVar6 == (long *)0x0) goto LAB_01387dac;
        lVar8 = 0;
        *plVar6 = (long)plVar3;
        plVar6[1] = 0;
        local_90 = plVar6;
      }
      local_90[1] = lVar8 + 0x30;
      plVar6 = (long *)((long)local_90 + lVar8 + 0x10);
      *plVar6 = (long)&PTR_LAB_01404af0;
      *(undefined4 *)((long)local_90 + lVar8 + 0x18) = 0x1010101;
      *(long **)((long)local_90 + lVar8 + 0x20) = plVar5;
      *(byte **)((long)local_90 + lVar8 + 0x28) = pbVar1;
      *(byte **)((long)local_90 + lVar8 + 0x30) = pbVar12;
      local_13c0 = local_13b8;
    }
LAB_01387cd0:
    if (param_2 == (void *)0x0) {
      uVar15 = 0x400;
      param_2 = malloc(0x400);
      if (param_2 == (void *)0x0) {
        uVar7 = 0xffffffff;
        pvVar14 = (void *)0x0;
        uVar15 = local_13e0;
        goto joined_r0x01387d98;
      }
    }
    else {
      uVar15 = *param_3;
    }
    local_13e0 = 0;
    local_13e8 = param_2;
    local_13d8 = uVar15;
    (**(code **)(*plVar6 + 0x20))(plVar6,&local_13e8);
    if (*(char *)((long)plVar6 + 9) != '\x01') {
      (**(code **)(*plVar6 + 0x28))(plVar6,&local_13e8);
    }
    uVar15 = local_13e0 + 1;
    if (local_13d8 <= uVar15) {
      uVar9 = local_13d8 << 1;
      local_13d8 = uVar15;
      if (uVar15 <= uVar9) {
        local_13d8 = uVar9;
      }
      local_13e8 = realloc(local_13e8,local_13d8);
      if (local_13e8 == (void *)0x0) {
LAB_01387dac:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      uVar15 = local_13e0 + 1;
    }
    *(undefined1 *)((long)local_13e8 + local_13e0) = 0;
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar15;
    }
    uVar7 = 0;
    pvVar14 = local_13e8;
  }
joined_r0x01387d98:
  local_13e0 = uVar15;
  plVar6 = local_90;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar7;
  }
  while (local_90 = plVar6, local_90 != (long *)0x0) {
    while( true ) {
      plVar6 = (long *)*local_90;
      if (&local_1090 == local_90) break;
      plVar6 = local_90;
      local_90 = (long *)*local_90;
      free(plVar6);
      if (local_90 == (long *)0x0) goto LAB_01387a44;
    }
  }
LAB_01387a44:
  local_1090 = 0;
  uStack_1088 = 0;
  local_90 = &local_1090;
  if (local_10f0 != &local_10d8) {
    free(local_10f0);
  }
  if (local_1128 != &local_1110) {
    free(local_1128);
  }
  if (local_1180 != &local_1168) {
    free(local_1180);
  }
  if (local_1298 != &local_1280) {
    free(local_1298);
  }
  if (local_13b0 != &local_1398) {
    free(local_13b0);
  }
LAB_01387aa4:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar14;
}

