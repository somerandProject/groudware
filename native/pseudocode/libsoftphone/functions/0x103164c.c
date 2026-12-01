// rea decompile_all
// name: FUN_0103164c
// address: 0x103164c
// body: available
// range: 0x103164c-0x1031b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103164c(long *param_1,long param_2,long param_3,long param_4,long *param_5,long param_6,
                 undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined1 *__dest;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  char *__src;
  ulong uVar15;
  size_t __n;
  undefined8 uVar16;
  long *local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  plVar13 = (long *)param_1[2];
  lVar14 = *param_1;
  if (plVar13 == (long *)0x0) {
    plVar13 = (long *)FUN_00fb9b4c(lVar14,0x128);
    if (plVar13 == (long *)0x0) {
      param_1[2] = 0;
      lVar10 = param_1[0x38];
    }
    else {
      *plVar13 = lVar14;
      lVar10 = *(long *)(lVar14 + 8);
      if (lVar10 != 0) {
        *(long **)(lVar10 + 0x50) = plVar13;
      }
      plVar13[10] = 0;
      plVar13[0xb] = lVar10;
      *(long **)(lVar14 + 8) = plVar13;
      *(undefined4 *)((long)plVar13 + 0x44) = 0x26bceaa5;
      plVar13[6] = (long)param_1;
      param_1[2] = (long)plVar13;
      FUN_00ff4408(plVar13,0x9b,0,0,0);
      lVar10 = param_1[0x38];
    }
    if ((lVar10 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  if (param_8 < 0) {
    uVar3 = FUN_00ff4408(plVar13,0x87,*(undefined1 *)((long)param_5 + 0x2c),0,0);
  }
  else {
    uVar3 = 0;
  }
  if ((int)param_5[5] < 1) {
    uVar16 = 0;
  }
  else {
    lVar10 = 0;
    uVar16 = 0;
    do {
      if (param_4 == 0) {
        uVar8 = 0xffff;
      }
      else {
        uVar8 = *(undefined2 *)(*(long *)(param_4 + 8) + lVar10 * 2);
      }
      uVar4 = FUN_01031b68(param_1,param_3,param_7,uVar8);
      plVar11 = param_5 + 8;
      if (param_6 != 0) {
        plVar11 = (long *)(param_6 + lVar10 * 4);
      }
      __src = *(char **)(*(long *)(*param_5 + 8) + (long)(short)*plVar11 * 0x30);
      if (__src == (char *)0x0) {
        __n = 0;
      }
      else {
        uVar9 = 0xffffffff;
        pcVar12 = __src;
        do {
          cVar2 = *pcVar12;
          uVar9 = uVar9 + 1;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        __n = (size_t)(uVar9 & 0x3fffffff);
      }
      puVar5 = (undefined1 *)FUN_00fb9b4c(lVar14,(int)__n + 0x49);
      if (puVar5 != (undefined1 *)0x0) {
        __dest = puVar5 + 0x48;
        *puVar5 = 0x1b;
        *(undefined1 **)(puVar5 + 8) = __dest;
        *(undefined2 *)(puVar5 + 0x32) = 0xffff;
        if ((int)__n == 0) {
          __n = 0;
        }
        else {
          memcpy(__dest,__src,__n);
          __dest = *(undefined1 **)(puVar5 + 8);
        }
        __dest[__n] = 0;
        *(undefined4 *)(puVar5 + 0x28) = 1;
      }
      uVar4 = FUN_00ff97f4(param_1,0x4f,uVar4,puVar5,0);
      uVar16 = FUN_010186e4(lVar14,uVar16,uVar4);
      lVar10 = lVar10 + 1;
    } while (lVar10 < (int)param_5[5]);
  }
  if ((0 < param_8) && (*param_5 == param_3)) {
    if ((*(byte *)(param_3 + 0x46) >> 5 & 1) == 0) {
      puVar6 = (undefined2 *)FUN_00fb9b4c(*param_1,0x49);
      if (puVar6 != (undefined2 *)0x0) {
        *puVar6 = 0x449f;
        puVar6[0x19] = 0xffff;
        *(undefined1 *)(puVar6 + 0x24) = 0;
        *(undefined2 **)(puVar6 + 4) = puVar6 + 0x24;
        *(undefined4 *)(puVar6 + 0x14) = 1;
        *(undefined4 *)(puVar6 + 0x16) = param_7;
      }
      uVar1 = *(undefined4 *)(param_2 + 0x48);
      puVar5 = (undefined1 *)FUN_00fb9b4c(lVar14,0x49);
      if (puVar5 != (undefined1 *)0x0) {
        *(long *)(puVar5 + 0x40) = param_3;
        *puVar5 = 0x9a;
        puVar5[0x48] = 0;
        *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
        *(undefined4 *)(puVar5 + 0x28) = 1;
        *(undefined4 *)(puVar5 + 0x2c) = uVar1;
        *(undefined4 *)(puVar5 + 0x30) = 0xffffffff;
      }
      uVar4 = FUN_00ff97f4(param_1,0x4e,puVar6,puVar5,0);
    }
    else {
      plVar11 = (long *)(param_3 + 0x10);
      do {
        lVar10 = *plVar11;
        plVar11 = (long *)(lVar10 + 0x28);
      } while ((*(byte *)(lVar10 + 0x5b) & 3) != 2);
      if (*(short *)(lVar10 + 0x56) == 0) {
        uVar4 = 0;
      }
      else {
        uVar15 = 0;
        uVar4 = 0;
        do {
          uVar8 = *(undefined2 *)(*(long *)(param_4 + 8) + uVar15 * 2);
          uVar7 = FUN_01031b68(param_1,param_3,param_7,uVar8);
          uVar1 = *(undefined4 *)(param_2 + 0x48);
          puVar5 = (undefined1 *)FUN_00fb9b4c(lVar14,0x49);
          if (puVar5 != (undefined1 *)0x0) {
            *(long *)(puVar5 + 0x40) = param_3;
            *(undefined2 *)(puVar5 + 0x30) = uVar8;
            puVar5[0x48] = 0;
            *puVar5 = 0x9a;
            *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
            *(undefined2 *)(puVar5 + 0x32) = 0xffff;
            *(undefined4 *)(puVar5 + 0x28) = 1;
            *(undefined4 *)(puVar5 + 0x2c) = uVar1;
          }
          uVar7 = FUN_00ff97f4(param_1,0x4f,uVar7,puVar5,0);
          uVar4 = FUN_010186e4(lVar14,uVar4,uVar7);
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(lVar10 + 0x56));
      }
      uVar4 = FUN_00ff97f4(param_1,0x13,uVar4,0,0);
    }
    uVar16 = FUN_010186e4(lVar14,uVar16,uVar4);
  }
  local_68 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_80 = 0;
  local_88 = 0;
  local_98 = param_1;
  lStack_90 = param_2;
  FUN_01014628(&local_98,uVar16);
  lVar10 = FUN_0101c84c(param_1,param_2,uVar16,0,0,0,0);
  FUN_00ff4408(plVar13,0x86,*(undefined1 *)((long)param_5 + 0x2c),param_8,0);
  if (lVar10 != 0) {
    FUN_0101eb0c(lVar10);
  }
  FUN_00ff1590(lVar14,uVar16);
  if (uVar3 != 0) {
    uVar9 = *(uint *)((long)plVar13 + 0x3c);
    if (uVar3 < uVar9) {
      *(uint *)(plVar13[1] + (ulong)uVar3 * 0x18 + 8) = uVar9;
    }
    *(uint *)(plVar13[6] + 100) = uVar9 - 1;
  }
  return;
}

