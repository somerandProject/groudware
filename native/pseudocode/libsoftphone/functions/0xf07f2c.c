// rea decompile_all
// name: FUN_00f07f2c
// address: 0xf07f2c
// body: available
// range: 0xf07f2c-0xf08453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f07f2c(long param_1,char *param_2,char *param_3,int *param_4,int *param_5,long param_6,
                 long param_7,undefined4 param_8,uint param_9)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int local_bc;
  int local_70;
  int local_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  
  __n = (size_t)(int)param_9;
  if ((int)param_9 < 1) {
    *param_3 = '\0';
    memcpy(param_2,auStack_64,__n);
    *param_3 = '\x01';
    memcpy(param_2,auStack_64,__n);
    local_bc = *param_4;
    *param_3 = '\x02';
    memcpy(param_2,auStack_64,__n);
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    local_bc = *param_4;
    uVar8 = 0;
    uVar7 = (ulong)param_9;
    lVar10 = param_7;
    lVar11 = param_6;
    do {
      iVar2 = FUN_00eedc40(0x1855 - local_bc);
      FUN_00f08454(auStack_64 + uVar8,&iStack_68,&local_6c,&local_70,lVar11,lVar10,&DAT_002dfb67,
                   &DAT_002dfc7f,&DAT_002dfb2f,param_8,iVar2 + -0x33,8);
      uVar4 = local_6c + uVar9;
      uVar9 = uVar4;
      if (0x7ffffffe < uVar4) {
        uVar9 = 0x7fffffff;
      }
      iVar2 = FUN_00eedbe8(local_70 + 0x33);
      if (iVar2 + local_bc < 0x380) {
        local_bc = 0;
      }
      else {
        iVar2 = FUN_00eedbe8(local_70 + 0x33);
        local_bc = local_bc + iVar2 + -0x380;
      }
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + 100;
      lVar10 = lVar10 + 0x14;
    } while (uVar7 != uVar8);
    *param_3 = '\0';
    memcpy(param_2,auStack_64,__n);
    uVar12 = 0;
    uVar6 = 0;
    iVar2 = *param_4;
    lVar10 = param_7;
    lVar11 = param_6;
    do {
      iVar3 = FUN_00eedc40(0x1855 - iVar2);
      FUN_00f08454(auStack_64 + uVar12,&iStack_68,&local_6c,&local_70,lVar11,lVar10,&DAT_002dfb8f,
                   &DAT_002dfc87,&DAT_002dfb37,param_8,iVar3 + -0x33,0x10);
      uVar6 = local_6c + uVar6;
      if (0x7ffffffe < uVar6) {
        uVar6 = 0x7fffffff;
      }
      iVar3 = FUN_00eedbe8(local_70 + 0x33);
      if (iVar3 + iVar2 < 0x380) {
        iVar2 = 0;
      }
      else {
        iVar3 = FUN_00eedbe8(local_70 + 0x33);
        iVar2 = iVar2 + iVar3 + -0x380;
      }
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 100;
      lVar10 = lVar10 + 0x14;
    } while (uVar8 != uVar12);
    if ((int)uVar6 <= (int)uVar9) {
      *param_3 = '\x01';
      memcpy(param_2,auStack_64,__n);
      uVar4 = uVar6;
      local_bc = iVar2;
    }
    uVar12 = 0;
    uVar6 = 0;
    uVar9 = 0;
    iVar2 = *param_4;
    do {
      iVar3 = FUN_00eedc40(0x1855 - iVar2);
      FUN_00f08454(auStack_64 + uVar12,&iStack_68,&local_6c,&local_70,param_6,param_7,&DAT_002dfbdf,
                   &DAT_002dfc97,&DAT_002dfb47,param_8,iVar3 + -0x33,0x20);
      uVar9 = iStack_68 + uVar9;
      uVar6 = local_6c + uVar6;
      if (0x7ffffffe < uVar9) {
        uVar9 = 0x7fffffff;
      }
      if (0x7ffffffe < uVar6) {
        uVar6 = 0x7fffffff;
      }
      iVar3 = FUN_00eedbe8(local_70 + 0x33);
      if (iVar3 + iVar2 < 0x380) {
        iVar2 = 0;
      }
      else {
        iVar3 = FUN_00eedbe8(local_70 + 0x33);
        iVar2 = iVar2 + iVar3 + -0x380;
      }
      uVar12 = uVar12 + 1;
      param_6 = param_6 + 100;
      param_7 = param_7 + 0x14;
    } while (uVar8 != uVar12);
    if ((int)uVar6 <= (int)uVar4) {
      *param_3 = '\x02';
      memcpy(param_2,auStack_64,__n);
      local_bc = iVar2;
    }
    if (0 < (int)param_9) {
      puVar5 = (&PTR_DAT_013ea600)[*param_3];
      uVar8 = 0;
      do {
        psVar1 = (short *)(param_1 + (uVar8 & 0xffffffff) * 2);
        uVar7 = uVar7 - 1;
        uVar8 = uVar8 + 5;
        *psVar1 = (short)(char)puVar5[(long)*param_2 * 5] << 7;
        psVar1[1] = (short)(char)puVar5[(long)*param_2 * 5 + 1] << 7;
        psVar1[2] = (short)(char)puVar5[(long)*param_2 * 5 + 2] << 7;
        psVar1[3] = (short)(char)puVar5[(long)*param_2 * 5 + 3] << 7;
        psVar1[4] = (short)(char)puVar5[(long)*param_2 * 5 + 4] << 7;
        param_2 = param_2 + 1;
      } while (uVar7 != 0);
    }
  }
  uVar4 = 1;
  if (param_9 != 2) {
    uVar4 = 2;
  }
  *param_4 = local_bc;
  iVar2 = FUN_00eedbe8(uVar9 >> (ulong)uVar4);
  iVar2 = iVar2 * 0x10000 + -0x7800000;
  *param_5 = (iVar2 >> 0x10) - (iVar2 >> 0xe);
  return;
}

