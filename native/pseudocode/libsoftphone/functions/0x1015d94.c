// rea decompile_all
// name: FUN_01015d94
// address: 0x1015d94
// body: available
// range: 0x1015d94-0x1015fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01015d94(undefined8 *param_1,long param_2,uint param_3,char *param_4,char *param_5,
                 uint param_6)

{
  undefined8 *__dest;
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *__src;
  ulong __n;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_68;
  
  uVar8 = *param_1;
  pcVar9 = *(char **)(*(long *)(param_2 + 8) +
                     (-(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | (ulong)param_3 << 5));
  puVar4 = (undefined8 *)FUN_01010eac(uVar8,pcVar9,0,0);
  if (puVar4 != (undefined8 *)0x0) {
    if ((*pcVar9 != -0x66) && (*param_5 != 'G')) {
      if (0 < (int)param_6) {
        local_68 = (ulong)param_6;
        local_90 = &LAB_01015fc4;
        uStack_70 = 0;
        local_78 = 0;
        uStack_80 = 0;
        local_88 = 0;
        FUN_01010b24(&local_90,puVar4);
      }
      puVar4 = (undefined8 *)FUN_00ff97f4(param_1,0x18,puVar4,0,0);
      if (puVar4 == (undefined8 *)0x0) {
        return;
      }
      *(uint *)((long)puVar4 + 4) = *(uint *)((long)puVar4 + 4) | 0x1000;
      lVar6 = *(long *)(param_2 + 8) + (long)(int)param_3 * 0x20;
      uVar3 = *(ushort *)(lVar6 + 0x1e);
      if (uVar3 == 0) {
        iVar1 = *(int *)(param_1 + 0x3f);
        *(int *)(param_1 + 0x3f) = iVar1 + 1;
        *(short *)(lVar6 + 0x1e) = (short)(iVar1 + 1);
        uVar3 = *(ushort *)(*(long *)(param_2 + 8) + (long)(int)param_3 * 0x20 + 0x1e);
      }
      *(uint *)((long)puVar4 + 0x2c) = (uint)uVar3;
    }
    if ((*param_4 == '_') && (__src = *(void **)(param_4 + 8), __src != (void *)0x0)) {
      lVar6 = 0;
      do {
        pcVar9 = (char *)((long)__src + lVar6);
        lVar6 = lVar6 + 1;
      } while (*pcVar9 != '\0');
      __n = (ulong)((int)lVar6 - 1) & 0x3fffffff;
      if (((int)__n != 0) &&
         (puVar5 = (undefined8 *)FUN_00fb9b4c(*param_1,(int)__n + 0x49), puVar5 != (undefined8 *)0x0
         )) {
        __dest = puVar5 + 9;
        *(undefined1 *)puVar5 = 0x5f;
        *(undefined2 *)((long)puVar5 + 0x32) = 0xffff;
        puVar5[1] = __dest;
        memcpy(__dest,__src,__n);
        uVar2 = *(uint *)((long)puVar5 + 4);
        puVar5[2] = puVar4;
        *(undefined1 *)((long)__dest + __n) = 0;
        *(undefined4 *)(puVar5 + 5) = 1;
        *(uint *)((long)puVar5 + 4) = uVar2 | 0x1100;
        puVar4 = puVar5;
      }
    }
    *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x8000;
    FUN_00ff1590(uVar8,param_4);
    uVar7 = *puVar4;
    *(undefined8 *)(param_4 + 8) = puVar4[1];
    *(undefined8 *)param_4 = uVar7;
    uVar14 = puVar4[4];
    uVar11 = puVar4[7];
    uVar10 = puVar4[6];
    uVar7 = puVar4[8];
    uVar13 = puVar4[3];
    uVar12 = puVar4[2];
    *(undefined8 *)(param_4 + 0x28) = puVar4[5];
    *(undefined8 *)(param_4 + 0x20) = uVar14;
    *(undefined8 *)(param_4 + 0x38) = uVar11;
    *(undefined8 *)(param_4 + 0x30) = uVar10;
    *(undefined8 *)(param_4 + 0x40) = uVar7;
    *(undefined8 *)(param_4 + 0x18) = uVar13;
    *(undefined8 *)(param_4 + 0x10) = uVar12;
    if ((((byte)param_4[5] >> 2 & 1) == 0) && (*(long *)(param_4 + 8) != 0)) {
      uVar7 = FUN_00fb9830(uVar8);
      *(undefined8 *)(param_4 + 8) = uVar7;
      *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x10000;
    }
    FUN_00faf0e0(uVar8,puVar4);
  }
  return;
}

