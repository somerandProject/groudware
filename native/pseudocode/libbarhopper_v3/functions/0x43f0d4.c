// rea decompile_all
// name: FUN_0043f0d4
// address: 0x43f0d4
// body: available
// range: 0x43db04-0x44175f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043f0d4(int *param_1,undefined4 param_2,undefined8 param_3,long *param_4,undefined8 *param_5)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  uint *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  long lVar14;
  ushort *puVar15;
  ulong uVar16;
  ulong uVar17;
  uint *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  
  *param_5 = 0;
  switch(param_2) {
  case 0:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\v' || ((ulong)puVar15[6] == 0)))) break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      uVar23 = 0;
      if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
        uVar23 = 0;
      }
    }
    *puVar10 = uVar23;
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 7) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 == 0))
    goto LAB_004411d0;
LAB_004411c0:
    bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
    goto LAB_004411d4;
  case 1:
  case 0xc:
  case 0x11:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x28,4);
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\x05' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        cVar2 = *(char *)((long)piVar9 + uVar17);
        uVar23 = 2;
        if (cVar2 != '\x01') {
          uVar23 = (uint)(cVar2 == '\0');
        }
      }
      *puVar10 = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[2] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[3] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[4] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xf) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[7], uVar17 == 0)) {
        uVar23 = 0;
      }
      else {
        uVar23 = (uint)*(char *)((long)piVar9 + uVar17);
        if (4 < uVar23 - 1) {
          uVar23 = 0;
        }
      }
      puVar10[5] = uVar23;
    }
    *param_5 = puVar10;
    return 0;
  case 2:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\n' || ((ulong)puVar15[6] == 0)))) break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
      uVar23 = 0;
      if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
        uVar23 = 0;
      }
    }
    puVar10[1] = uVar23;
    goto LAB_00440f34;
  case 3:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x18,4);
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\x01' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        cVar2 = *(char *)((long)piVar9 + uVar17);
        uVar23 = 2;
        if (cVar2 != '\x01') {
          uVar23 = (uint)(cVar2 == '\0');
        }
      }
      *puVar10 = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[2] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5];
        uVar23 = 0;
        if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
          uVar23 = 0;
        }
      }
      puVar10[3] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[4] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xf) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[7], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[5] = uVar23;
    }
    *param_5 = puVar10;
    return 0;
  case 4:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x1c,4);
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\x02' && ((ulong)puVar15[6] != 0)))))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        cVar2 = *(char *)((long)piVar9 + uVar17);
        uVar23 = 2;
        if (cVar2 != '\x01') {
          uVar23 = (uint)(cVar2 == '\0');
        }
      }
      *puVar10 = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[2] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[3] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6];
        uVar23 = 0;
        if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
          uVar23 = 0;
        }
      }
      puVar10[4] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xf) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[7], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[5] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0x11) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[8], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[6] = uVar23;
    }
    *param_5 = puVar10;
    return 0;
  case 5:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '^')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440850;
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xe:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1c:
  case 0x1d:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x36:
  case 0x37:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4b:
  case 0x4c:
  case 0x4e:
  case 0x54:
  case 0x56:
  case 0x57:
  case 0x5a:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 99:
  case 0x65:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x82:
  case 0x83:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8f:
  case 0x90:
  case 0x91:
    return 0;
  case 9:
    piVar9 = (int *)(**(code **)*param_4)(param_4,0xc,4);
    piVar9[0] = 0;
    piVar9[1] = 0;
    piVar9[2] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\b' && ((ulong)puVar15[6] != 0)))))) {
      puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar1 = (int *)((long)puVar10 + (ulong)*puVar10);
      if (*(ushort *)((long)piVar1 - (long)*piVar1) < 5) {
        iVar22 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[2];
        iVar22 = 0;
        if ((uVar17 != 0) && (iVar22 = (int)*(char *)((long)piVar1 + uVar17), 4 < iVar22 - 1U)) {
          iVar22 = 0;
        }
      }
      *piVar9 = iVar22;
      if (*(ushort *)((long)piVar1 - (long)*piVar1) < 9) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[4];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar1 + uVar17) != '\0';
        }
      }
      *(bool *)(piVar9 + 2) = bVar5;
      if (*(ushort *)((long)piVar1 - (long)*piVar1) < 0xb) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[5];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar1 + uVar17) != '\0';
        }
      }
      *(bool *)((long)piVar9 + 9) = bVar5;
      if ((6 < *(ushort *)((long)piVar1 - (long)*piVar1)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[3], uVar17 != 0)) {
        cVar2 = *(char *)((long)piVar1 + uVar17);
        if (cVar2 == '\x01') {
          piVar9[1] = 1;
          goto LAB_0043e6a4;
        }
        if (cVar2 != '\0') {
          FUN_0044194c(param_3,"Unhandled fully-connected weights format.");
          (**(code **)(*param_4 + 8))(param_4,piVar9);
          return 1;
        }
      }
      piVar9[1] = 0;
    }
LAB_0043e6a4:
    *param_5 = piVar9;
    return 0;
  case 0xb:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\f')) break;
    uVar4 = puVar15[6];
    goto joined_r0x0043fba8;
  case 0xd:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x10,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\r' && ((ulong)puVar15[6] != 0)))))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      *puVar10 = uVar23;
      uVar23 = 0;
      uVar25 = 0;
      if (6 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar25 = 0;
        if (uVar17 != 0) {
          uVar25 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar25;
      if ((8 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 != 0)) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[2] = uVar23;
      uVar23 = 0;
      if ((10 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5], uVar17 != 0)) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[3] = uVar23;
    }
    break;
  case 0xf:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x04' || ((ulong)puVar15[6] == 0))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (4 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar4 = ((ushort *)((long)piVar9 - (long)*piVar9))[2];
joined_r0x0043f950:
      if ((ulong)uVar4 != 0) {
        bVar3 = *(byte *)((long)piVar9 + (ulong)uVar4);
        if (bVar3 != 2) {
          bVar3 = bVar3 == 1;
        }
        *puVar10 = (uint)bVar3;
        break;
      }
    }
    goto LAB_00440d10;
  case 0x10:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x14,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x0e' || ((ulong)puVar15[6] == 0)))))) {
      pcVar11 = "No valid LSTM builtin options exist";
      goto LAB_00440ce0;
    }
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      uVar23 = 0;
      if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
        uVar23 = 0;
      }
    }
    *puVar10 = uVar23;
    uVar23 = 0;
    uVar25 = 0;
    if (6 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
      uVar25 = 0;
      if (uVar17 != 0) {
        uVar25 = *(uint *)((long)piVar9 + uVar17);
      }
    }
    puVar10[1] = uVar25;
    if ((8 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 != 0)) {
      uVar23 = *(uint *)((long)piVar9 + uVar17);
    }
    puVar10[2] = uVar23;
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5], uVar17 == 0)) {
      uVar23 = 0;
LAB_00441090:
      puVar10[3] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6], uVar17 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
      *(bool *)(puVar10 + 4) = bVar5;
LAB_00440b4c:
      *param_5 = puVar10;
      return 0;
    }
    cVar2 = *(char *)((long)piVar9 + uVar17);
    uVar23 = (uint)cVar2;
    if ((cVar2 == '\0') || (cVar2 == '\x01')) goto LAB_00441090;
    FUN_0044194c(param_3,"Unhandled LSTM kernel type: %d");
    goto LAB_00440ce8;
  case 0x12:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x15')) break;
    uVar4 = puVar15[6];
    goto joined_r0x0043fba8;
  case 0x16:
    puVar8 = (undefined8 *)(**(code **)*param_4)(param_4,0x24,4);
    puVar8[1] = 0;
    *puVar8 = 0;
    puVar8[3] = 0;
    puVar8[2] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\x11' &&
         (uVar17 = (ulong)puVar15[6], uVar17 != 0)))))) {
      uVar20 = (ulong)*(uint *)((long)param_1 + uVar17);
      piVar9 = (int *)((long)((long)param_1 + uVar17) + uVar20);
      if ((4 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar21 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar21 != 0)) {
        puVar10 = (uint *)((long)piVar9 + uVar21);
        uVar16 = (ulong)*puVar10;
        uVar23 = *(uint *)((long)puVar10 + uVar16);
        uVar19 = (ulong)uVar23;
        if (8 < uVar23) {
          FUN_0044194c(param_3,"Found too many dimensions in the input array of operation \'%s\'.\n"
                       ,"reshape");
          (**(code **)(*param_4 + 8))(param_4,puVar8);
          return 1;
        }
        if (uVar23 == 0) {
          uVar12 = 0;
        }
        else {
          puVar6 = (undefined4 *)(uVar16 + uVar21 + uVar20 + uVar17 + (long)param_1);
          puVar13 = puVar8;
          do {
            puVar6 = puVar6 + 1;
            uVar19 = uVar19 - 1;
            *(undefined4 *)puVar13 = *puVar6;
            puVar13 = (undefined8 *)((long)puVar13 + 4);
          } while (uVar19 != 0);
          uVar12 = *(undefined4 *)((long)puVar10 + uVar16);
        }
        *(undefined4 *)(puVar8 + 4) = uVar12;
      }
    }
    *param_5 = puVar8;
    return 0;
  case 0x17:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,2,1);
    *(undefined2 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x0f' || ((ulong)puVar15[6] == 0)))) {
LAB_004403dc:
      *(undefined2 *)puVar10 = 0;
      break;
    }
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
      bVar5 = false;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
      bVar5 = false;
      if (uVar17 != 0) {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    *(bool *)puVar10 = bVar5;
    if (10 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar4 = ((ushort *)((long)piVar9 - (long)*piVar9))[5];
joined_r0x0044137c:
      if ((ulong)uVar4 != 0) {
        *(bool *)((long)puVar10 + 1) = *(char *)((long)piVar9 + (ulong)uVar4) != '\0';
        break;
      }
    }
    goto LAB_00441394;
  case 0x18:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\a' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar23 = 0;
        if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
          uVar23 = 0;
        }
      }
      *puVar10 = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 7) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 == 0)) {
        *(undefined1 *)(puVar10 + 1) = 0;
      }
      else {
        *(bool *)(puVar10 + 1) = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    break;
  case 0x19:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\t')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440438;
  case 0x1a:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x13')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440568;
  case 0x1b:
    puVar8 = (undefined8 *)(**(code **)*param_4)(param_4,0xc,4);
    *puVar8 = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\x06' && ((ulong)puVar15[6] != 0)))) {
      puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar12 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar12 = 0;
        if (uVar17 != 0) {
          uVar12 = *(undefined4 *)((long)piVar9 + uVar17);
        }
      }
      *(undefined4 *)puVar8 = uVar12;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        iVar22 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        iVar22 = 0;
        if ((uVar17 != 0) && (iVar22 = (int)*(char *)((long)piVar9 + uVar17), 4 < iVar22 - 1U)) {
          iVar22 = 0;
        }
      }
      *(int *)((long)puVar8 + 4) = iVar22;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 9) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
      *(bool *)(puVar8 + 1) = bVar5;
    }
    *param_5 = puVar8;
    return 0;
  case 0x1e:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0xc,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x12' || ((ulong)puVar15[6] == 0))))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      uVar23 = 0;
      if (uVar17 != 0) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
    }
    *puVar10 = uVar23;
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
      uVar23 = 0;
      if (uVar17 != 0) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
    }
    puVar10[1] = uVar23;
    if (8 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar4 = ((ushort *)((long)piVar9 - (long)*piVar9))[4];
joined_r0x004414e4:
      if ((ulong)uVar4 != 0) {
        *(bool *)(puVar10 + 2) = *(char *)((long)piVar9 + (ulong)uVar4) != '\0';
        break;
      }
    }
    goto LAB_004414fc;
  case 0x21:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x14' || ((ulong)puVar15[6] == 0))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (4 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar4 = ((ushort *)((long)piVar9 - (long)*piVar9))[2];
      goto joined_r0x0043f950;
    }
    goto LAB_00440d10;
  case 0x23:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0xc,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1f' || ((ulong)puVar15[6] == 0))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
      uVar23 = 0;
      if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
        uVar23 = 0;
      }
    }
    puVar10[1] = uVar23;
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      bVar5 = false;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      bVar5 = false;
      if (uVar17 != 0) {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    *(bool *)puVar10 = bVar5;
    if (8 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar4 = ((ushort *)((long)piVar9 - (long)*piVar9))[4];
      goto joined_r0x004414e4;
    }
LAB_004414fc:
    *(undefined1 *)(puVar10 + 2) = 0;
    break;
  case 0x24:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x17')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x0044028c;
  case 0x28:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((*puVar15 < 0xb) ||
       ((((ulong)puVar15[5] == 0 || (*puVar15 < 0xd)) ||
        (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x004400f0;
  case 0x29:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1c' || ((ulong)puVar15[6] == 0))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      uVar23 = 0;
      if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
        uVar23 = 0;
      }
    }
    *puVar10 = uVar23;
    if ((6 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 != 0))
    goto LAB_004411c0;
LAB_004411d0:
    bVar5 = true;
LAB_004411d4:
    *(bool *)(puVar10 + 1) = bVar5;
    break;
  case 0x2a:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1d')))) break;
    uVar4 = puVar15[6];
joined_r0x0043fba8:
    if ((ulong)uVar4 != 0) {
      puVar18 = (uint *)((long)param_1 + (ulong)uVar4);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
LAB_00440f5c:
        *puVar10 = 0;
      }
      else {
        uVar23 = (uint)*(char *)((long)piVar9 + uVar17);
        if (4 < uVar23 - 1) {
          uVar23 = 0;
        }
        *puVar10 = uVar23;
      }
    }
    break;
  case 0x2b:
    puVar8 = (undefined8 *)(**(code **)*param_4)(param_4,0x24,4);
    puVar8[1] = 0;
    *puVar8 = 0;
    puVar8[3] = 0;
    puVar8[2] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '\x1e' &&
        (uVar17 = (ulong)puVar15[6], uVar17 != 0)))) {
      uVar20 = (ulong)*(uint *)((long)param_1 + uVar17);
      piVar9 = (int *)((long)((long)param_1 + uVar17) + uVar20);
      if ((4 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar21 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar21 != 0)) {
        puVar10 = (uint *)((long)piVar9 + uVar21);
        uVar16 = (ulong)*puVar10;
        uVar23 = *(uint *)((long)puVar10 + uVar16);
        uVar19 = (ulong)uVar23;
        if (8 < uVar23) {
          FUN_0044194c(param_3,"Found too many dimensions in the input array of operation \'%s\'.\n"
                       ,"squeeze");
          (**(code **)(*param_4 + 8))(param_4,puVar8);
          return 1;
        }
        if (uVar23 != 0) {
          puVar6 = (undefined4 *)(uVar16 + uVar21 + uVar20 + uVar17 + (long)param_1);
          puVar13 = puVar8;
          do {
            puVar6 = puVar6 + 1;
            uVar19 = uVar19 - 1;
            *(undefined4 *)puVar13 = *puVar6;
            puVar13 = (undefined8 *)((long)puVar13 + 4);
          } while (uVar19 != 0);
          *(undefined4 *)(puVar8 + 4) = *(undefined4 *)((long)puVar10 + uVar16);
          goto LAB_0043ee30;
        }
      }
      *(undefined4 *)(puVar8 + 4) = 0;
    }
LAB_0043ee30:
    *param_5 = puVar8;
    return 0;
  case 0x2c:
    piVar9 = (int *)(**(code **)*param_4)(param_4,0x10,4);
    piVar9[0] = 0;
    piVar9[1] = 0;
    piVar9[2] = 0;
    piVar9[3] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'G' && ((ulong)puVar15[6] != 0)))) {
      puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar1 = (int *)((long)puVar10 + (ulong)*puVar10);
      if (*(ushort *)((long)piVar1 - (long)*piVar1) < 5) {
        iVar22 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[2];
        iVar22 = 0;
        if ((uVar17 != 0) && (iVar22 = (int)*(char *)((long)piVar1 + uVar17), 4 < iVar22 - 1U)) {
          iVar22 = 0;
        }
      }
      *piVar9 = iVar22;
      iVar22 = 0;
      iVar24 = 0;
      if (6 < *(ushort *)((long)piVar1 - (long)*piVar1)) {
        uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[3];
        iVar24 = 0;
        if (uVar17 != 0) {
          iVar24 = *(int *)((long)piVar1 + uVar17);
        }
      }
      piVar9[1] = iVar24;
      if ((8 < *(ushort *)((long)piVar1 - (long)*piVar1)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[4], uVar17 != 0)) {
        iVar22 = *(int *)((long)piVar1 + uVar17);
      }
      piVar9[2] = iVar22;
      if (*(ushort *)((long)piVar1 - (long)*piVar1) < 0xb) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[5];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar1 + uVar17) != '\0';
        }
      }
      *(bool *)(piVar9 + 3) = bVar5;
      if ((*(ushort *)((long)piVar1 - (long)*piVar1) < 0xd) ||
         (uVar17 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[6], uVar17 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = *(char *)((long)piVar1 + uVar17) != '\0';
      }
      *(bool *)((long)piVar9 + 0xd) = bVar5;
    }
    *param_5 = piVar9;
    return 0;
  case 0x2d:
    puVar8 = (undefined8 *)(**(code **)*param_4)(param_4,0x14,4);
    *puVar8 = 0;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 2) = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == ' ' && ((ulong)puVar15[6] != 0)))) {
      puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar12 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar12 = 0;
        if (uVar17 != 0) {
          uVar12 = *(undefined4 *)((long)piVar9 + uVar17);
        }
      }
      *(undefined4 *)puVar8 = uVar12;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar12 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar12 = 0;
        if (uVar17 != 0) {
          uVar12 = *(undefined4 *)((long)piVar9 + uVar17);
        }
      }
      *(undefined4 *)((long)puVar8 + 4) = uVar12;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        uVar12 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        uVar12 = 0;
        if (uVar17 != 0) {
          uVar12 = *(undefined4 *)((long)piVar9 + uVar17);
        }
      }
      *(undefined4 *)(puVar8 + 1) = uVar12;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) {
        uVar12 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5];
        uVar12 = 0;
        if (uVar17 != 0) {
          uVar12 = *(undefined4 *)((long)piVar9 + uVar17);
        }
      }
      *(undefined4 *)((long)puVar8 + 0xc) = uVar12;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6], uVar17 == 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)((long)piVar9 + uVar17);
      }
      *(undefined4 *)(puVar8 + 2) = uVar12;
    }
    *param_5 = puVar8;
    return 0;
  case 0x2e:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0xc,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'F' && ((ulong)puVar15[6] != 0)))))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar23 = 0;
        if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
          uVar23 = 0;
        }
      }
      puVar10[1] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
        }
      }
      *(bool *)puVar10 = bVar5;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
        }
      }
      *(bool *)(puVar10 + 2) = bVar5;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5], uVar17 == 0)) {
        *(undefined1 *)((long)puVar10 + 9) = 0;
      }
      else {
        *(bool *)((long)puVar10 + 9) = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    break;
  case 0x31:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '#')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440568;
  case 0x33:
    FUN_0044194c(param_3,"DELEGATE op shouldn\'t exist in model.");
    return 1;
  case 0x34:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x10,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'E' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar23 = 0;
        if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
          uVar23 = 0;
        }
      }
      *puVar10 = uVar23;
      uVar23 = 0;
      uVar25 = 0;
      if (6 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar25 = 0;
        if (uVar17 != 0) {
          uVar25 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar25;
      if ((8 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 != 0)) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[2] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
        }
      }
      *(bool *)(puVar10 + 3) = bVar5;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6], uVar17 == 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
      *(bool *)((long)puVar10 + 0xd) = bVar5;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xf) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[7], uVar17 == 0)) {
        *(undefined1 *)((long)puVar10 + 0xe) = 0;
      }
      else {
        *(bool *)((long)puVar10 + 0xe) = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    break;
  case 0x35:
    puVar8 = (undefined8 *)(**(code **)*param_4)(param_4,8,4);
    *puVar8 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '%' || ((ulong)puVar15[6] == 0))))))
    goto LAB_0043e074;
    puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
switchD_0043e010_caseD_0:
      uVar12 = 1;
    }
    else {
      switch(*(undefined1 *)((long)piVar9 + uVar17)) {
      case 0:
        goto switchD_0043e010_caseD_0;
      case 1:
        uVar12 = 10;
        break;
      case 2:
        uVar12 = 2;
        break;
      case 3:
        uVar12 = 3;
        break;
      case 4:
        uVar12 = 4;
        break;
      case 5:
        uVar12 = 5;
        break;
      case 6:
        uVar12 = 6;
        break;
      case 7:
        uVar12 = 7;
        break;
      case 8:
        uVar12 = 8;
        break;
      case 9:
        uVar12 = 9;
        break;
      case 10:
        uVar12 = 0xb;
        break;
      case 0xb:
        uVar12 = 0xc;
        break;
      case 0xc:
        uVar12 = 0xd;
        break;
      case 0xd:
        uVar12 = 0xe;
        break;
      case 0xe:
        uVar12 = 0xf;
        break;
      case 0xf:
        uVar12 = 0x10;
        break;
      default:
        puVar13 = puVar8;
        goto switchD_0043e05c_default;
      }
    }
    *(undefined4 *)puVar8 = uVar12;
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 7) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 == 0)) {
switchD_0043e05c_caseD_0:
      uVar12 = 1;
    }
    else {
      puVar13 = (undefined8 *)((long)puVar8 + 4);
      switch(*(undefined1 *)((long)piVar9 + uVar17)) {
      case 0:
        goto switchD_0043e05c_caseD_0;
      case 1:
        uVar12 = 10;
        break;
      case 2:
        uVar12 = 2;
        break;
      case 3:
        uVar12 = 3;
        break;
      case 4:
        uVar12 = 4;
        break;
      case 5:
        uVar12 = 5;
        break;
      case 6:
        uVar12 = 6;
        break;
      case 7:
        uVar12 = 7;
        break;
      case 8:
        uVar12 = 8;
        break;
      case 9:
        uVar12 = 9;
        break;
      case 10:
        uVar12 = 0xb;
        break;
      case 0xb:
        uVar12 = 0xc;
        break;
      case 0xc:
        uVar12 = 0xd;
        break;
      case 0xd:
        uVar12 = 0xe;
        break;
      case 0xe:
        uVar12 = 0xf;
        break;
      case 0xf:
        uVar12 = 0x10;
        break;
      default:
switchD_0043e05c_default:
        *(undefined4 *)puVar13 = 0;
        FUN_0044194c(param_3,"Unsupported data type %d in tensor\n");
        (**(code **)(*param_4 + 8))(param_4,puVar8);
        return 1;
      }
    }
    *(undefined4 *)((long)puVar8 + 4) = uVar12;
LAB_0043e074:
    *param_5 = puVar8;
    return 0;
  case 0x38:
    puVar6 = (undefined4 *)(**(code **)*param_4)(param_4,4,4);
    *puVar6 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '(' || ((ulong)puVar15[6] == 0))))
    goto LAB_0043dbcc;
    puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
switchD_0043dbc0_caseD_0:
      uVar12 = 1;
    }
    else {
      switch(*(undefined1 *)((long)piVar9 + uVar17)) {
      case 0:
        goto switchD_0043dbc0_caseD_0;
      case 1:
        uVar12 = 10;
        break;
      case 2:
        uVar12 = 2;
        break;
      case 3:
        uVar12 = 3;
        break;
      case 4:
        uVar12 = 4;
        break;
      case 5:
        uVar12 = 5;
        break;
      case 6:
        uVar12 = 6;
        break;
      case 7:
        uVar12 = 7;
        break;
      case 8:
        uVar12 = 8;
        break;
      case 9:
        uVar12 = 9;
        break;
      case 10:
        uVar12 = 0xb;
        break;
      case 0xb:
        uVar12 = 0xc;
        break;
      case 0xc:
        uVar12 = 0xd;
        break;
      case 0xd:
        uVar12 = 0xe;
        break;
      case 0xe:
        uVar12 = 0xf;
        break;
      case 0xf:
        uVar12 = 0x10;
        break;
      default:
        *puVar6 = 0;
        FUN_0044194c(param_3,"Unsupported data type %d in tensor\n");
        (**(code **)(*param_4 + 8))(param_4,puVar6);
        return 1;
      }
    }
    *puVar6 = uVar12;
LAB_0043dbcc:
    *param_5 = puVar6;
    return 0;
  case 0x43:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0xc,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == '1' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        cVar2 = *(char *)((long)piVar9 + uVar17);
        uVar23 = 2;
        if (cVar2 != '\x01') {
          uVar23 = (uint)(cVar2 == '\0');
        }
      }
      *puVar10 = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 9) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 == 0)) {
        puVar10[2] = 0;
      }
      else {
        puVar10[2] = *(uint *)((long)piVar9 + uVar17);
      }
    }
    break;
  case 0x44:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '2' ||
         (uVar17 = (ulong)puVar15[6], uVar17 == 0)))))) break;
    goto LAB_00440c9c;
  case 0x4a:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440c98;
  case 0x4d:
    puVar6 = (undefined4 *)(**(code **)*param_4)(param_4,4,4);
    *puVar6 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '7' || ((ulong)puVar15[6] == 0))))))
    goto LAB_0043eabc;
    puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
switchD_0043eab0_caseD_0:
      uVar12 = 1;
    }
    else {
      switch(*(undefined1 *)((long)piVar9 + uVar17)) {
      case 0:
        goto switchD_0043eab0_caseD_0;
      case 1:
        uVar12 = 10;
        break;
      case 2:
        uVar12 = 2;
        break;
      case 3:
        uVar12 = 3;
        break;
      case 4:
        uVar12 = 4;
        break;
      case 5:
        uVar12 = 5;
        break;
      case 6:
        uVar12 = 6;
        break;
      case 7:
        uVar12 = 7;
        break;
      case 8:
        uVar12 = 8;
        break;
      case 9:
        uVar12 = 9;
        break;
      case 10:
        uVar12 = 0xb;
        break;
      case 0xb:
        uVar12 = 0xc;
        break;
      case 0xc:
        uVar12 = 0xd;
        break;
      case 0xd:
        uVar12 = 0xe;
        break;
      case 0xe:
        uVar12 = 0xf;
        break;
      case 0xf:
        uVar12 = 0x10;
        break;
      default:
        *puVar6 = 0;
        FUN_0044194c(param_3,"Unsupported data type %d in tensor\n");
        (**(code **)(*param_4 + 8))(param_4,puVar6);
        return 1;
      }
    }
    *puVar6 = uVar12;
LAB_0043eabc:
    *param_5 = puVar6;
    return 0;
  case 0x4f:
    puVar6 = (undefined4 *)(**(code **)*param_4)(param_4,4,4);
    *puVar6 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != '9' || ((ulong)puVar15[6] == 0))))
    goto LAB_0043dd60;
    puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
switchD_0043dd54_caseD_0:
      uVar12 = 1;
    }
    else {
      switch(*(undefined1 *)((long)piVar9 + uVar17)) {
      case 0:
        goto switchD_0043dd54_caseD_0;
      case 1:
        uVar12 = 10;
        break;
      case 2:
        uVar12 = 2;
        break;
      case 3:
        uVar12 = 3;
        break;
      case 4:
        uVar12 = 4;
        break;
      case 5:
        uVar12 = 5;
        break;
      case 6:
        uVar12 = 6;
        break;
      case 7:
        uVar12 = 7;
        break;
      case 8:
        uVar12 = 8;
        break;
      case 9:
        uVar12 = 9;
        break;
      case 10:
        uVar12 = 0xb;
        break;
      case 0xb:
        uVar12 = 0xc;
        break;
      case 0xc:
        uVar12 = 0xd;
        break;
      case 0xd:
        uVar12 = 0xe;
        break;
      case 0xe:
        uVar12 = 0xf;
        break;
      case 0xf:
        uVar12 = 0x10;
        break;
      default:
        *puVar6 = 0;
        FUN_0044194c(param_3,"Unsupported data type %d in tensor\n");
        (**(code **)(*param_4 + 8))(param_4,puVar6);
        return 1;
      }
    }
    *puVar6 = uVar12;
LAB_0043dd60:
    *param_5 = puVar6;
    return 0;
  case 0x50:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x10,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == ':' && ((ulong)puVar15[6] != 0)))))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      uVar23 = 0;
      uVar25 = 0;
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (4 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar25 = 0;
        if (uVar17 != 0) {
          uVar25 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      *puVar10 = uVar25;
      if ((6 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 != 0)) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[1] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[2] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5], uVar17 == 0)) {
        *(undefined1 *)(puVar10 + 3) = 0;
      }
      else {
        *(bool *)(puVar10 + 3) = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    break;
  case 0x51:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')))) break;
    uVar4 = puVar15[6];
joined_r0x004400f0:
    uVar17 = (ulong)uVar4;
    if (uVar17 == 0) break;
    goto LAB_00440948;
  case 0x52:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440944;
  case 0x53:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == ';' && ((ulong)puVar15[6] != 0)))))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      *puVar10 = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 7) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 == 0)) {
        puVar10[1] = 0;
      }
      else {
        puVar10[1] = *(uint *)((long)piVar9 + uVar17);
      }
    }
    break;
  case 0x55:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '=')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440568;
  case 0x58:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '@')))) break;
    uVar4 = puVar15[6];
joined_r0x0044028c:
    uVar17 = (ulong)uVar4;
    if (uVar17 == 0) break;
    goto LAB_00440c14;
  case 0x59:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440944;
  case 0x5b:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440944;
  case 0x61:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,2,1);
    *(undefined2 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != 'J' || ((ulong)puVar15[6] == 0))))))
    goto LAB_004403dc;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      bVar5 = false;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      bVar5 = false;
      if (uVar17 != 0) {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    *(bool *)puVar10 = bVar5;
    if (6 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
      if (uVar17 == 0) {
        *(undefined1 *)((long)puVar10 + 1) = 0;
      }
      else {
        *(bool *)((long)puVar10 + 1) = *(char *)((long)piVar9 + uVar17) != '\0';
      }
      break;
    }
    goto LAB_00441394;
  case 0x62:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'K')) break;
    uVar4 = puVar15[6];
joined_r0x00440438:
    if ((ulong)uVar4 != 0) {
      puVar18 = (uint *)((long)param_1 + (ulong)uVar4);
      uVar23 = 0;
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((4 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 != 0)) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      *puVar10 = uVar23;
    }
    break;
  case 100:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((10 < *puVar15) && ((ulong)puVar15[5] != 0)) &&
       ((0xc < *puVar15 &&
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'M' && ((ulong)puVar15[6] != 0)))))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        *puVar10 = 1;
      }
      else {
        cVar2 = *(char *)((long)piVar9 + uVar17);
        uVar23 = 2;
        if (cVar2 != '\x01') {
          uVar23 = (uint)(cVar2 == '\0');
        }
        *puVar10 = uVar23;
      }
    }
    break;
  case 0x66:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'O')) break;
    uVar4 = puVar15[6];
joined_r0x00440568:
    if ((ulong)uVar4 != 0) {
      puVar18 = (uint *)((long)param_1 + (ulong)uVar4);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
LAB_00440d10:
        *puVar10 = 0;
      }
      else {
        *puVar10 = *(uint *)((long)piVar9 + uVar17);
      }
    }
    break;
  case 0x67:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'P' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        *puVar10 = 2;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar23 = 2;
        if ((uVar17 != 0) && (uVar23 = (uint)*(byte *)((long)piVar9 + uVar17), uVar23 != 4)) {
          uVar23 = 2;
        }
        *puVar10 = uVar23;
      }
    }
    break;
  case 0x70:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'W')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440c10;
  case 0x76:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\\')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440c10;
  case 0x77:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != ']')) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440c10;
  case 0x7e:
    puVar7 = (undefined2 *)(**(code **)*param_4)(param_4,3,1);
    *puVar7 = 0;
    *(undefined1 *)(puVar7 + 1) = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'e' && ((ulong)puVar15[6] != 0)))) {
      puVar10 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar10 + (ulong)*puVar10);
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
        }
      }
      *(bool *)puVar7 = bVar5;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        bVar5 = false;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        bVar5 = false;
        if (uVar17 != 0) {
          bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
        }
      }
      *(bool *)((long)puVar7 + 1) = bVar5;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 9) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
      *(bool *)(puVar7 + 1) = bVar5;
    }
    *param_5 = puVar7;
    return 0;
  default:
    goto switchD_0043f118_caseD_7f;
  case 0x80:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,2,1);
    *(undefined2 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != 'f' || ((ulong)puVar15[6] == 0))))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      bVar5 = false;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      bVar5 = false;
      if (uVar17 != 0) {
        bVar5 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    *(bool *)puVar10 = bVar5;
    if (6 < *(ushort *)((long)piVar9 - (long)*piVar9)) {
      uVar4 = ((ushort *)((long)piVar9 - (long)*piVar9))[3];
      goto joined_r0x0044137c;
    }
LAB_00441394:
    *(undefined1 *)((long)puVar10 + 1) = 0;
    break;
  case 0x81:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,4,4);
    *puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'g')) break;
    uVar4 = puVar15[6];
joined_r0x00440850:
    if ((ulong)uVar4 == 0) break;
    puVar18 = (uint *)((long)param_1 + (ulong)uVar4);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
LAB_00440f34:
    if ((4 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 != 0)) {
      *puVar10 = *(uint *)((long)piVar9 + uVar17);
      break;
    }
    goto LAB_00440f5c;
  case 0x84:
  case 0x8d:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x20,4);
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'j' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        cVar2 = *(char *)((long)piVar9 + uVar17);
        uVar23 = 2;
        if (cVar2 != '\x01') {
          uVar23 = (uint)(cVar2 == '\0');
        }
      }
      *puVar10 = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xd) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[6];
        uVar23 = 0;
        if ((uVar17 != 0) && (uVar23 = (uint)*(char *)((long)piVar9 + uVar17), 4 < uVar23 - 1)) {
          uVar23 = 0;
        }
      }
      puVar10[7] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 7) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[3] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 0xb) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[5];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[2] = uVar23;
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 9) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      puVar10[1] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0xf) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[7], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[6] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0x13) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[9], uVar17 == 0)) {
        uVar23 = 1;
      }
      else {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
      puVar10[5] = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 0x11) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[8], uVar17 == 0)) {
        puVar10[4] = 1;
      }
      else {
        puVar10[4] = *(uint *)((long)piVar9 + uVar17);
      }
    }
    break;
  case 0x88:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0xc,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd ||
        ((*(char *)((long)param_1 + (ulong)puVar15[5]) != 'k' || ((ulong)puVar15[6] == 0))))))
    break;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
      uVar23 = 0;
      if (uVar17 != 0) {
        uVar23 = *(uint *)((long)piVar9 + uVar17);
      }
    }
    *puVar10 = uVar23;
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 7) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 == 0)) {
switchD_004413e8_caseD_0:
      uVar23 = 1;
      goto LAB_004413fc;
    }
    puVar18 = puVar10 + 1;
    switch(*(undefined1 *)((long)piVar9 + uVar17)) {
    case 0:
      goto switchD_004413e8_caseD_0;
    case 1:
      uVar23 = 10;
      break;
    case 2:
      uVar23 = 2;
      break;
    case 3:
      uVar23 = 3;
      break;
    case 4:
      uVar23 = 4;
      break;
    case 5:
      uVar23 = 5;
      break;
    case 6:
      uVar23 = 6;
      break;
    case 7:
      uVar23 = 7;
      break;
    case 8:
      uVar23 = 8;
      break;
    case 9:
      uVar23 = 9;
      break;
    case 10:
      uVar23 = 0xb;
      break;
    case 0xb:
      uVar23 = 0xc;
      break;
    case 0xc:
      uVar23 = 0xd;
      break;
    case 0xd:
      uVar23 = 0xe;
      break;
    case 0xe:
      uVar23 = 0xf;
      break;
    case 0xf:
      uVar23 = 0x10;
      break;
    default:
      goto switchD_004413e8_default;
    }
LAB_004413fc:
    puVar10[1] = uVar23;
    if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 9) ||
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[4], uVar17 == 0)) {
switchD_00441440_caseD_0:
      puVar10[2] = 1;
      break;
    }
    puVar18 = puVar10 + 2;
    switch(*(undefined1 *)((long)piVar9 + uVar17)) {
    case 0:
      goto switchD_00441440_caseD_0;
    case 1:
      *puVar18 = 10;
      break;
    case 2:
      *puVar18 = 2;
      break;
    case 3:
      *puVar18 = 3;
      break;
    case 4:
      *puVar18 = 4;
      break;
    case 5:
      *puVar18 = 5;
      break;
    case 6:
      *puVar18 = 6;
      break;
    case 7:
      *puVar18 = 7;
      break;
    case 8:
      *puVar18 = 8;
      break;
    case 9:
      *puVar18 = 9;
      break;
    case 10:
      *puVar18 = 0xb;
      break;
    case 0xb:
      *puVar18 = 0xc;
      break;
    case 0xc:
      *puVar18 = 0xd;
      break;
    case 0xd:
      *puVar18 = 0xe;
      break;
    case 0xe:
      *puVar18 = 0xf;
      break;
    case 0xf:
      *puVar18 = 0x10;
      break;
    default:
switchD_004413e8_default:
      *puVar18 = 0;
      FUN_0044194c(param_3,"Unsupported data type %d in tensor\n");
      lVar14 = *param_4;
      goto LAB_00440cf4;
    }
    break;
  case 0x8c:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != '\x1b')) break;
    uVar4 = puVar15[6];
joined_r0x00440944:
    uVar17 = (ulong)uVar4;
    if (uVar17 != 0) {
LAB_00440948:
      piVar9 = (int *)((long)((long)param_1 + uVar17) + (ulong)*(uint *)((long)param_1 + uVar17));
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        *(undefined1 *)puVar10 = 0;
      }
      else {
        *(bool *)puVar10 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
    break;
  case 0x8e:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x10,8);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((10 < *puVar15) && ((ulong)puVar15[5] != 0)) && (0xc < *puVar15)) &&
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) == 'o' && ((ulong)puVar15[6] != 0)))) {
      puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
      piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
      lVar14 = (long)*piVar9;
      uVar4 = *(ushort *)((long)piVar9 - lVar14);
      if (4 < uVar4) {
        uVar17 = (ulong)((ushort *)((long)piVar9 - lVar14))[2];
        if (uVar17 != 0) {
          puVar18 = (uint *)((long)piVar9 + uVar17);
          *(ulong *)puVar10 = (long)puVar18 + (ulong)*puVar18 + 4;
          lVar14 = (long)*piVar9;
          uVar4 = *(ushort *)((long)piVar9 - lVar14);
        }
        if ((6 < uVar4) && (uVar17 = (ulong)*(ushort *)((long)piVar9 + (6 - lVar14)), uVar17 != 0))
        {
          puVar18 = (uint *)((long)piVar9 + uVar17);
          *(ulong *)(puVar10 + 2) = (long)puVar18 + (ulong)*puVar18 + 4;
        }
      }
    }
    break;
  case 0x92:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'r')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440c10;
  case 0x93:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,0x10,8);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       ((*(char *)((long)param_1 + (ulong)puVar15[5]) != 's' || ((ulong)puVar15[6] == 0))))
    goto LAB_00440b4c;
    puVar18 = (uint *)((long)param_1 + (ulong)puVar15[6]);
    piVar9 = (int *)((long)puVar18 + (ulong)*puVar18);
    if ((4 < *(ushort *)((long)piVar9 - (long)*piVar9)) &&
       (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 != 0)) {
      puVar18 = (uint *)((long)piVar9 + uVar17);
      puVar18 = (uint *)((long)puVar18 + (ulong)*puVar18);
      *puVar10 = *puVar18;
      *(uint **)(puVar10 + 2) = puVar18 + 1;
      goto LAB_00440b4c;
    }
    pcVar11 = "boundaries array not provided for operation \'bucketize\'.\n";
LAB_00440ce0:
    FUN_0044194c(param_3,pcVar11);
LAB_00440ce8:
    lVar14 = *param_4;
LAB_00440cf4:
    (**(code **)(lVar14 + 8))(param_4,puVar10);
switchD_0043f118_caseD_7f:
    return 1;
  case 0x94:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'r')))) break;
    uVar4 = puVar15[6];
    goto joined_r0x00440c10;
  case 0x95:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,8,4);
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if (((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) ||
       ((*puVar15 < 0xd || (*(char *)((long)param_1 + (ulong)puVar15[5]) != 'r')))) break;
    uVar4 = puVar15[6];
joined_r0x00440c10:
    uVar17 = (ulong)uVar4;
    if (uVar17 != 0) {
LAB_00440c14:
      piVar9 = (int *)((long)((long)param_1 + uVar17) + (ulong)*(uint *)((long)param_1 + uVar17));
      if (*(ushort *)((long)piVar9 - (long)*piVar9) < 5) {
        uVar23 = 0;
      }
      else {
        uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2];
        uVar23 = 0;
        if (uVar17 != 0) {
          uVar23 = *(uint *)((long)piVar9 + uVar17);
        }
      }
      *puVar10 = uVar23;
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 7) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[3], uVar17 == 0)) {
        puVar10[1] = 0;
      }
      else {
        puVar10[1] = *(uint *)((long)piVar9 + uVar17);
      }
    }
    break;
  case 0x96:
    puVar10 = (uint *)(**(code **)*param_4)(param_4,1,1);
    *(undefined1 *)puVar10 = 0;
    puVar15 = (ushort *)((long)param_1 - (long)*param_1);
    if ((((*puVar15 < 0xb) || ((ulong)puVar15[5] == 0)) || (*puVar15 < 0xd)) ||
       (*(char *)((long)param_1 + (ulong)puVar15[5]) != 't')) break;
    uVar4 = puVar15[6];
joined_r0x00440c98:
    uVar17 = (ulong)uVar4;
    if (uVar17 != 0) {
LAB_00440c9c:
      piVar9 = (int *)((long)((long)param_1 + uVar17) + (ulong)*(uint *)((long)param_1 + uVar17));
      if ((*(ushort *)((long)piVar9 - (long)*piVar9) < 5) ||
         (uVar17 = (ulong)((ushort *)((long)piVar9 - (long)*piVar9))[2], uVar17 == 0)) {
        *(undefined1 *)puVar10 = 0;
      }
      else {
        *(bool *)puVar10 = *(char *)((long)piVar9 + uVar17) != '\0';
      }
    }
  }
  *param_5 = puVar10;
  return 0;
}

